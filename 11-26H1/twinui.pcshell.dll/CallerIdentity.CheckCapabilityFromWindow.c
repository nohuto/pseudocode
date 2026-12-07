/*
 * XREFs of ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?MoveTryPositionPropertiesToPropertySet@@YAJPEAUHWND__@@AEAVPropertySetHelper@ShellHelpers@Internal@Windows@@@Z
 * Callees:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CallerIdentity::CheckCapabilityFromWindow(
        CallerIdentity *this,
        HWND a2,
        unsigned __int16 *a3,
        bool *a4)
{
  char *v6; // r9
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF

  *(_BYTE *)a3 = 0;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId((HWND)this, &dwProcessId) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14,
             (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
             v6);
  }
  v8 = CallerIdentity::CheckProcessCapability(dwProcessId, a2, a3, (bool *)v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    22LL,
    (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
