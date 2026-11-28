/*
 * XREFs of ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022B858
 * Callers:
 *     ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18022B580 (-ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180023B04 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180549DC0 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
        HWND a1,
        HWND *a2,
        __int64 a3,
        HWND *a4)
{
  char v4; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hwnd; // [rsp+30h] [rbp+8h] BYREF

  hwnd = a1;
  *a2 = 0LL;
  v4 = (char)a2;
  if ( !a1 )
  {
    if ( (int)CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)&hwnd, a2) < 0 )
      return 2147549454LL;
    a1 = hwnd;
  }
  LOBYTE(a2) = 1;
  if ( (int)CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(a1, (HWND)a2, v4, a4) >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xB5,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    (const char *)0x80070005LL);
  return 2147942405LL;
}
