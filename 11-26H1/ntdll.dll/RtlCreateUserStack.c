/*
 * XREFs of RtlCreateUserStack
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationProcess
 *     RtlImageNtHeaderEx
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

NTSTATUS RtlCreateUserStack(
        SIZE_T CommittedStackSize,
        SIZE_T MaximumStackSize,
        ULONG_PTR ZeroBits,
        SIZE_T PageSize,
        ULONG_PTR ReserveAlignment,
        PINITIAL_TEB InitialTeb)
{
  SIZE_T SizeOfStackReserve; // rbx
  SIZE_T SizeOfStackCommit; // rdi
  SIZE_T v9; // r12
  SIZE_T v10; // rsi
  ULONG_PTR v11; // r14
  struct _PEB *v12; // r15
  __int64 v13; // rdx
  ULONG_PTR v14; // rdi
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  NTSTATUS result; // eax
  PINITIAL_TEB v18; // r14
  char *v19; // rcx
  int v20; // r15d
  char *v21; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-88h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-80h] BYREF
  ULONG_PTR v24; // [rsp+40h] [rbp-78h] BYREF
  PVOID StackAllocationBase; // [rsp+48h] [rbp-70h] BYREF
  ULONG_PTR MinimumStackCommit; // [rsp+50h] [rbp-68h]
  __int128 ProcessInformation; // [rsp+58h] [rbp-60h] BYREF
  __int128 v28; // [rsp+68h] [rbp-50h]
  char *v29; // [rsp+78h] [rbp-40h]
  PVOID BaseAddress; // [rsp+D8h] [rbp+20h] BYREF

  SizeOfStackReserve = MaximumStackSize;
  SizeOfStackCommit = CommittedStackSize;
  v24 = 0LL;
  BaseAddress = 0LL;
  ProcessInformation = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  RegionSize = 0LL;
  v9 = HIBYTE(PageSize);
  if ( HIBYTE(PageSize) > 0x40u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = PageSize & 0xFFFFFFFFFFFFFFLL;
  if ( (PageSize & 0xFFFFFFFFFFFFFFLL) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = ReserveAlignment;
  if ( !ReserveAlignment || ReserveAlignment < v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = NtCurrentPeb();
  if ( !CommittedStackSize || !MaximumStackSize )
  {
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, v12->ImageBaseAddress, 0LL, &OutHeaders);
    if ( !OutHeaders )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( !SizeOfStackCommit )
    {
      SizeOfStackCommit = OutHeaders->OptionalHeader.SizeOfStackCommit;
    }
    if ( !SizeOfStackReserve )
    {
      SizeOfStackReserve = OutHeaders->OptionalHeader.SizeOfStackReserve;
    }
  }
  if ( !SizeOfStackCommit )
  {
    SizeOfStackCommit = 0x4000LL;
  }
  if ( SizeOfStackCommit >= SizeOfStackReserve )
  {
    SizeOfStackReserve = (SizeOfStackCommit + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  v13 = ~(v10 - 1);
  v14 = v13 & (v10 + SizeOfStackCommit - 1);
  v15 = ~(v11 - 1);
  v16 = v15 & (v11 + SizeOfStackReserve - 1);
  MinimumStackCommit = v12->MinimumStackCommit;
  if ( MinimumStackCommit && v14 < MinimumStackCommit )
  {
    v14 = v13 & (v10 + MinimumStackCommit - 1);
    if ( v14 >= v16 )
    {
      v16 = (v14 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    }
    v16 = v15 & (v11 + v16 - 1);
  }
  LODWORD(ProcessInformation) = v9;
  *(_QWORD *)((char *)&ProcessInformation + 4) = 0LL;
  HIDWORD(ProcessInformation) = 0;
  *(_QWORD *)&v28 = v16;
  *((_QWORD *)&v28 + 1) = ZeroBits;
  result = NtSetInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessThreadStackAllocation,
             &ProcessInformation,
             0x28u);
  if ( result >= 0 )
  {
    v18 = InitialTeb;
    InitialTeb->OldInitialTeb.OldStackBase = 0LL;
    v18->OldInitialTeb.OldStackLimit = 0LL;
    v19 = v29;
    v18->StackAllocationBase = v29;
    v18->StackBase = &v19[v16];
    BaseAddress = &v19[v16 - v14];
    RegionSize = v14;
    v20 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
    if ( v20 < 0
      || (v21 = (char *)BaseAddress, v18->StackLimit = BaseAddress, v16 - v14 >= 3 * v10)
      && (BaseAddress = &v21[-3 * v10],
          v24 = 3 * v10,
          v20 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v24, 0x1000u, 0x104u),
          v20 < 0) )
    {
      StackAllocationBase = v18->StackAllocationBase;
      OutHeaders = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &StackAllocationBase, (PSIZE_T)&OutHeaders, 0x8000u);
      return v20;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
