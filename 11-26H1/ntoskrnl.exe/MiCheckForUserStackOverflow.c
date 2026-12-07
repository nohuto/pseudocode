/*
 * XREFs of MiCheckForUserStackOverflow
 * Callers:
 *     MiUserFault
 * Callees:
 *     MiCheckShadowStackOverflow
 *     MiGetTebStackControl
 *     MiModeCopyExceptionFilterEx
 *     MiSetTebStackLimit
 *     RtlReadULongFromUser
 *     ZwAllocateVirtualMemory
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall MiCheckForUserStackOverflow(unsigned __int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  char *v5; // rax
  NTSTATUS v6; // eax
  int v7; // eax
  unsigned int v8; // ecx
  PVOID BaseAddress; // [rsp+38h] [rbp-30h] BYREF
  __int128 RegionSize; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-18h]
  unsigned int v12; // [rsp+80h] [rbp+18h] BYREF
  ULONG OldProtection; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0;
  BaseAddress = 0LL;
  OldProtection = 0;
  RegionSize = 0LL;
  v11 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 0x4080) != 0
    || ((__int64)CurrentThread[1].Queue & 3) != 0
    || CurrentThread->ApcStateIndex == 1 )
  {
    return 2147483649LL;
  }
  if ( !a2 && (unsigned int)MiCheckShadowStackOverflow(a1, &v12) )
  {
    return v12;
  }
  result = MiGetTebStackControl((__int64)&RegionSize, a1);
  if ( !(_DWORD)result )
  {
    BaseAddress = (PVOID)((a1 & 0xFFFFFFFFFFFFF000uLL) - RegionSize);
    v5 = (char *)*((_QWORD *)&RegionSize + 1);
    if ( (unsigned __int64)BaseAddress > *((_QWORD *)&RegionSize + 1) )
    {
      if ( (RtlReadULongFromUser((unsigned int *)&CurrentThread->ApcState.Process[1].ProcessListEntry.Blink[11].Blink + 1) & 0x10000) != 0 )
      {
        v6 = STATUS_COMMITMENT_LIMIT;
      }
      else
      {
        v6 = ZwAllocateVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseAddress,
               0LL,
               (PSIZE_T)&RegionSize,
               0x1000u,
               0x104u);
      }
      if ( v6 >= 0 )
      {
        return MiSetTebStackLimit((__int64)&RegionSize, (__int64)BaseAddress + RegionSize);
      }
      *(_QWORD *)&RegionSize = RegionSize - 4096;
      v5 = (char *)BaseAddress;
    }
    BaseAddress = v5 + 4096;
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, (PSIZE_T)&RegionSize, 4u, &OldProtection);
    v7 = MiSetTebStackLimit((__int64)&RegionSize, (__int64)BaseAddress);
    v8 = -1073741571;
    if ( v7 == -2147483647 )
    {
      return (unsigned int)-2147483647;
    }
    return v8;
  }
  return result;
}
