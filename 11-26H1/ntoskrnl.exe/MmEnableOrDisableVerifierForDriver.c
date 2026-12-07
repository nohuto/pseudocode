/*
 * XREFs of MmEnableOrDisableVerifierForDriver
 * Callers:
 *     VfVolatileApplyDifVerification
 *     VfVolatileRemoveDifVerification
 * Callees:
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverRemoveDifVerification
 */

__int64 __fastcall MmEnableOrDisableVerifierForDriver(unsigned __int64 a1, _DWORD *a2, char a3)
{
  __int64 v6; // rdx
  struct _KTHREAD *Lock; // rbp
  unsigned int v8; // eax
  unsigned int v9; // ebx

  *a2 = 0;
  Lock = MmAcquireLoadLock();
  if ( (a3 & 1) != 0 )
  {
    v8 = VfDriverEnableVerifier(a1, 0LL, a2);
  }
  else if ( (a3 & 2) != 0 )
  {
    v8 = VfDriverApplyDifVerification(a1, v6, a2);
  }
  else
  {
    v9 = 0;
    if ( (a3 & 4) == 0 )
    {
      goto LABEL_4;
    }
    v8 = VfDriverRemoveDifVerification(a1);
  }
  v9 = v8;
LABEL_4:
  MmReleaseLoadLock(Lock);
  return v9;
}
