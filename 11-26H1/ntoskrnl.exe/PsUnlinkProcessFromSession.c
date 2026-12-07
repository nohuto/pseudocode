/*
 * XREFs of PsUnlinkProcessFromSession
 * Callers:
 *     MiDeleteFinalPageTables
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PsUnlinkProcessFromSession(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rdx
  __int64 *v5; // rax
  __int64 **v6; // rcx

  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive((__int64)CurrentThread);
  v3 = *(_QWORD *)(a1 + 744);
  if ( v3 )
  {
    v4 = (__int64 *)(a1 + 560);
    if ( *(_QWORD *)(a1 + 560) )
    {
      if ( (*(_DWORD *)(a1 + 2012) & 8) != 0 && !*(_QWORD *)(v3 + 120) )
      {
        *(_QWORD *)(v3 + 120) = 1LL;
      }
      v5 = (__int64 *)*v4;
      if ( *(__int64 **)(*v4 + 8) != v4 || (v6 = *(__int64 ***)(a1 + 568), *v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v5[1] = (__int64)v6;
    }
  }
  return PspUnlockProcessListExclusive((__int64)CurrentThread);
}
