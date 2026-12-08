/*
 * XREFs of ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeDescription(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3)
{
  int v4; // edi
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  int AppDisplayNameFromAppId; // ebx
  UINT v9; // edx
  const WCHAR *v10; // rcx
  struct DirectUI::Element *v12; // [rsp+20h] [rbp-448h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-440h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v15[264]; // [rsp+240h] [rbp-228h] BYREF

  v4 = a3;
  v12 = 0LL;
  v6 = StrToID((__int64)L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v6);
  AppDisplayNameFromAppId = ElementCast<DirectUI::Element>(Descendent, (__int64 *)&v12);
  if ( AppDisplayNameFromAppId >= 0 )
  {
    DirectUI::Element::SetLayoutPos((__int64)v12, (unsigned int)(4 * v4 - 3));
    if ( (_BYTE)v4 )
    {
      if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_DisableLockScreenAppNotifications) )
      {
        v9 = 10459;
      }
      else
      {
        v9 = 10457;
        if ( *((_DWORD *)this + 153) == 16 )
        {
          v9 = 10462;
        }
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 260) - 1) <= 0x103 )
      {
        v10 = (const WCHAR *)*((_QWORD *)this + 10);
        pv = 0LL;
        AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v10, (unsigned __int16 **)&pv);
        if ( AppDisplayNameFromAppId >= 0 )
        {
          AppDisplayNameFromAppId = StringCchPrintfW(v15, 260LL, Buffer, pv);
          if ( AppDisplayNameFromAppId >= 0 )
          {
            AppDisplayNameFromAppId = DUI_SetElementStringProperty(v12, DirectUI::Element::ContentProp, v15, 0LL);
          }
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
