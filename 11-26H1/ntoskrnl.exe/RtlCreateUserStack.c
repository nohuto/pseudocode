/*
 * XREFs of RtlCreateUserStack
 * Callers:
 *     PspSetupUserStack
 * Callees:
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwSetInformationProcess
 */

NTSTATUS RtlCreateUserStack(
        SIZE_T CommittedStackSize,
        SIZE_T MaximumStackSize,
        ULONG_PTR ZeroBits,
        SIZE_T PageSize,
        ULONG_PTR ReserveAlignment,
        PINITIAL_TEB InitialTeb)
{
  ULONG_PTR v7; // r14
  SIZE_T v8; // rbx
  SIZE_T v9; // rdi
  SIZE_T v10; // r12
  struct _LIST_ENTRY *Blink; // r13
  PIMAGE_NT_HEADERS v12; // rax
  PIMAGE_NT_HEADERS v13; // rsi
  unsigned int *p_SizeOfStackReserve; // r14
  __int64 ULong64FromUser; // rsi
  __int64 ULongFromUser; // rax
  NTSTATUS result; // eax
  SIZE_T v18; // r15
  __int64 v19; // rsi
  ULONG_PTR v20; // rdi
  unsigned __int64 v21; // rbx
  void *v22; // rax
  PINITIAL_TEB v23; // rsi
  char *v24; // rcx
  int v25; // r14d
  char *v26; // rax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-88h] BYREF
  ULONG_PTR v28; // [rsp+38h] [rbp-80h] BYREF
  PVOID v29[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 ProcessInformation; // [rsp+50h] [rbp-68h] BYREF
  __int128 v31; // [rsp+60h] [rbp-58h]
  char *v32; // [rsp+70h] [rbp-48h]
  PVOID BaseAddress; // [rsp+D8h] [rbp+20h] BYREF

  v7 = ZeroBits;
  v8 = MaximumStackSize;
  v9 = CommittedStackSize;
  RegionSize = 0LL;
  BaseAddress = 0LL;
  ProcessInformation = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  ReserveAlignment = 0LL;
  v10 = HIBYTE(PageSize);
  if ( HIBYTE(PageSize) > 0x40u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Blink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink;
  if ( !CommittedStackSize || !MaximumStackSize )
  {
    v12 = RtlImageNtHeader((PVOID)KeGetCurrentThread()->ApcState.Process[1].Padding[5]);
    v13 = v12;
    if ( !v12 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    p_SizeOfStackReserve = (unsigned int *)&v12->OptionalHeader.SizeOfStackReserve;
    if ( (unsigned __int16)RtlReadUShortFromUser(&v12->OptionalHeader.Magic) == 523 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)&v13->OptionalHeader.SizeOfStackCommit);
      ULongFromUser = RtlReadULong64FromUser((__int64)p_SizeOfStackReserve);
    }
    else
    {
      ULong64FromUser = (unsigned int)RtlReadULongFromUser((unsigned int *)&v13->OptionalHeader.SizeOfStackReserve + 1);
      ULongFromUser = (unsigned int)RtlReadULongFromUser(p_SizeOfStackReserve);
    }
    if ( !v9 )
    {
      v9 = ULong64FromUser;
    }
    if ( !v8 )
    {
      v8 = ULongFromUser;
    }
    v7 = ZeroBits;
  }
  v18 = PageSize & 0xFFFFFFFFFFFFFFLL;
  if ( !v9 )
  {
    v9 = 0x4000LL;
  }
  if ( v9 >= v8 )
  {
    v8 = (v9 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  v19 = ~(v18 - 1);
  v20 = v19 & (v18 + v9 - 1);
  v21 = (v8 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  v22 = (void *)RtlReadULong64FromUser((__int64)&Blink[49].Blink);
  v29[1] = v22;
  if ( v22 )
  {
    if ( v20 < (unsigned __int64)v22 )
    {
      v20 = v19 & ((unsigned __int64)v22 + v18 - 1);
      if ( v20 >= v21 )
      {
        v21 = (v20 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      }
    }
  }
  LODWORD(ProcessInformation) = v10;
  *(_QWORD *)((char *)&ProcessInformation + 4) = 0LL;
  HIDWORD(ProcessInformation) = 0;
  *(_QWORD *)&v31 = v21;
  *((_QWORD *)&v31 + 1) = v7;
  result = ZwSetInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessThreadStackAllocation,
             &ProcessInformation,
             0x28u);
  if ( result >= 0 )
  {
    v23 = InitialTeb;
    InitialTeb->OldInitialTeb.OldStackBase = 0LL;
    v23->OldInitialTeb.OldStackLimit = 0LL;
    v24 = v32;
    v23->StackAllocationBase = v32;
    v23->StackBase = &v24[v21];
    BaseAddress = &v24[v21 - v20];
    ReserveAlignment = v20;
    v25 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &ReserveAlignment, 0x1000u, 4u);
    if ( v25 < 0
      || (v26 = (char *)BaseAddress, v23->StackLimit = BaseAddress, v21 - v20 >= 3 * v18)
      && (BaseAddress = &v26[-3 * v18],
          RegionSize = 3 * v18,
          v25 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 0x104u),
          v25 < 0) )
    {
      v29[0] = v23->StackAllocationBase;
      v28 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, &v28, 0x8000u);
      return v25;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
