/*
 * XREFs of RtlpWow64CreateUserStack
 * Callers:
 *     PspWow64SetupUserStack
 * Callees:
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwSetInformationProcess
 */

NTSTATUS __fastcall RtlpWow64CreateUserStack(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, int a4, PVOID *a5)
{
  int v5; // r14d
  __int64 v6; // r15
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  struct _LIST_ENTRY *Blink; // r13
  int v10; // r14d
  PIMAGE_NT_HEADERS v11; // rax
  PIMAGE_NT_HEADERS v12; // r15
  unsigned int ULongFromUser; // r12d
  unsigned int v14; // eax
  ULONG_PTR v15; // rsi
  unsigned __int64 v16; // rdi
  void *ULong64FromUser; // rax
  NTSTATUS result; // eax
  char *v19; // rcx
  NTSTATUS v20; // r15d
  char *v21; // rax
  PVOID BaseAddress; // [rsp+30h] [rbp-98h] BYREF
  int v23; // [rsp+38h] [rbp-90h]
  ULONG_PTR v24; // [rsp+40h] [rbp-88h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-80h] BYREF
  ULONG_PTR v26; // [rsp+50h] [rbp-78h] BYREF
  __int128 ProcessInformation; // [rsp+58h] [rbp-70h] BYREF
  __int128 v28; // [rsp+68h] [rbp-60h]
  char *v29; // [rsp+78h] [rbp-50h]
  PVOID v30[9]; // [rsp+80h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  v26 = 0LL;
  BaseAddress = 0LL;
  ProcessInformation = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  RegionSize = 0LL;
  Blink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink;
  v24 = (ULONG_PTR)Blink;
  if ( !a1 || !a2 )
  {
    v10 = 0;
    v11 = RtlImageNtHeader((PVOID)KeGetCurrentThread()->ApcState.Process[1].Padding[5]);
    v12 = v11;
    if ( v11 )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)&v11->OptionalHeader.SizeOfStackReserve + 1);
      v14 = RtlReadULongFromUser((unsigned int *)&v12->OptionalHeader.SizeOfStackReserve);
      if ( !v8 )
      {
        v8 = ULongFromUser;
      }
      if ( !v7 )
      {
        v7 = v14;
      }
    }
    else
    {
      v10 = -1073741701;
      v23 = -1073741701;
    }
    if ( v10 < 0 )
    {
      return v10;
    }
    v5 = a4;
    v6 = a3;
  }
  if ( !v8 )
  {
    v8 = 0x4000LL;
  }
  if ( v8 >= v7 )
  {
    v7 = (v8 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  v15 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v16 = (v7 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  ULong64FromUser = (void *)RtlReadULong64FromUser((__int64)&Blink[49].Blink);
  v30[1] = ULong64FromUser;
  if ( ULong64FromUser && v15 < (unsigned __int64)ULong64FromUser )
  {
    v15 = ((unsigned __int64)ULong64FromUser + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v16 = (v15 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  LODWORD(ProcessInformation) = v5;
  *(_QWORD *)((char *)&ProcessInformation + 4) = 0LL;
  HIDWORD(ProcessInformation) = 0;
  *(_QWORD *)&v28 = v16;
  *((_QWORD *)&v28 + 1) = v6;
  result = ZwSetInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessThreadStackAllocation,
             &ProcessInformation,
             0x28u);
  if ( result >= 0 )
  {
    v19 = v29;
    a5[7] = v29;
    a5[5] = &v19[v16];
    BaseAddress = &v19[v16 - v15];
    RegionSize = v15;
    v20 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
    if ( v20 < 0
      || (v21 = (char *)BaseAddress, a5[6] = BaseAddress, v16 - v15 >= 0x2000)
      && (BaseAddress = v21 - 0x2000,
          v26 = 0x2000LL,
          v20 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v26, 0x1000u, 0x104u),
          v20 < 0) )
    {
      v30[0] = a5[7];
      v24 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, &v24, 0x8000u);
      a5[7] = 0LL;
      a5[5] = 0LL;
      a5[6] = 0LL;
      return v20;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
