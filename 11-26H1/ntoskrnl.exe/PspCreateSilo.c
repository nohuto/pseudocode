/*
 * XREFs of PspCreateSilo
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     PsIsCurrentThreadInServerSilo
 *     PspAllocStorage
 *     PspFreeStorage
 *     PspJobHasChildren
 *     PspLockJobExclusive
 *     PspUnlockJobExclusive
 */

__int64 __fastcall PspCreateSilo(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  signed __int64 v2; // rdi
  unsigned int v4; // esi
  __int64 result; // rax
  signed __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  v6 = 0LL;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 3221225569LL;
  }
  if ( !*(_QWORD *)(a1 + 1536) )
  {
    result = PspAllocStorage(&v6);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 = v6;
  }
  PspLockJobExclusive(a1, (__int64)CurrentThread);
  if ( PspJobHasChildren(a1) )
  {
    v4 = -1073740529;
  }
  else if ( (*(_DWORD *)(a1 + 1552) & 0x40000000) != 0 )
  {
    v4 = -1073740536;
  }
  else if ( (*(_DWORD *)(a1 + 256) & 0x402000) != 0 )
  {
    v2 &= -(__int64)(_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1536), v2, 0LL) != 0);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1552), 0x40000000u);
    v4 = 0;
  }
  else
  {
    v4 = -1073741811;
  }
  PspUnlockJobExclusive(a1, (__int64)CurrentThread);
  if ( v2 )
  {
    PspFreeStorage((_QWORD *)v2);
  }
  return v4;
}
