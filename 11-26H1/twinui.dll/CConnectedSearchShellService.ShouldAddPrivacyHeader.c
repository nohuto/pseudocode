/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddPrivacyHeader(CConnectedSearchShellService *this, int *a2)
{
  __int64 result; // rax
  RTL_SRWLOCK *v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( (int)result >= 0 )
  {
    v6 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)((char *)this + 16),
               &v6,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( !v6
        || (v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 67),
            LOBYTE(v6) = 0,
            result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(v5, (bool *)&v6),
            (int)result >= 0)
        && (_BYTE)v6 )
      {
        *a2 = 1;
      }
    }
  }
  return result;
}
