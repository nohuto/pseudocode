/*
 * XREFs of BgkpDisableConsole
 * Callers:
 *     BgkDestroy
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     ExfWaitForRundownProtectionRelease
 */

int BgkpDisableConsole()
{
  unsigned __int64 v0; // rax

  v0 = _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140E0AAD0, 1LL, 0LL);
  if ( v0 >= 2 )
  {
    LODWORD(v0) = ExfWaitForRundownProtectionRelease((volatile signed __int64 *)&stru_140E0AAD0, v0);
  }
  _InterlockedExchange64((volatile __int64 *)&stru_140E0AAD0, 1LL);
  return v0;
}
