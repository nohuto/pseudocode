/*
 * XREFs of ?GetLastActiveTimestamp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@PEAU_FILETIME@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRealmForActivation@CRealmActivationHistory@@AEAA?AUREALM_ACTIVATION@@W4IAM_APPLICATION_REALM@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRealmActivationHistory::GetLastActiveTimestamp(__int64 a1, int a2, _QWORD *a3)
{
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  *a3 = *(_QWORD *)(CRealmActivationHistory::_GetRealmForActivation(a1 - 72, (__int64)v7, a2) + 4);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
