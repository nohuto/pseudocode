/*
 * XREFs of ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18033ACBC
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18033AEC4 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180132318 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180553334 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeDescription(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        char a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  int AppDisplayNameFromAppId; // ebx
  UINT v9; // edx
  LPVOID pv; // [rsp+20h] [rbp-448h] BYREF
  struct DirectUI::Element *v12; // [rsp+28h] [rbp-440h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t v14[264]; // [rsp+240h] [rbp-228h] BYREF

  v6 = StrToID(L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  AppDisplayNameFromAppId = ElementCast<DirectUI::Element>((__int64)Descendent, (__int64 *)&v12);
  if ( AppDisplayNameFromAppId >= 0 )
  {
    DirectUI::Element::SetLayoutPos(v12, a3 != 0 ? 1 : -3);
    if ( a3 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) )
      {
        v9 = 10459;
      }
      else
      {
        v9 = 10457;
        if ( *((_DWORD *)this + 153) == 16 )
          v9 = 10462;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 260) - 1) <= 0x103 )
      {
        AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(*((PCWSTR *)this + 10), (unsigned __int16 **)&pv);
        if ( AppDisplayNameFromAppId >= 0 )
        {
          AppDisplayNameFromAppId = StringCchPrintfW(v14, 260LL, (const unsigned __int16 *)Buffer, pv);
          if ( AppDisplayNameFromAppId >= 0 )
            AppDisplayNameFromAppId = DUI_SetElementStringProperty(v12, DirectUI::Element::ContentProp, v14, 0LL);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
