/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252738
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252540 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18008F868 (SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180378DA8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180396A34 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  int v7; // ecx
  int v8; // ecx
  const WCHAR *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v5);
  if ( Descendent )
  {
    v7 = *((_DWORD *)this + 5);
    pv = 0LL;
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      v9 = (const WCHAR *)*((_QWORD *)this + 10);
      v15 = 0LL;
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v9, &v15);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        goto LABEL_15;
      }
      v10 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 10458LL, (__int64)&pv, v15);
    }
    else
    {
      CoTaskMemFree(0LL);
      v11 = *((_DWORD *)this + 153);
      if ( v11 == 1 )
      {
        v12 = 10452LL;
      }
      else
      {
        v12 = 10453LL;
        if ( v11 == 16 )
          v12 = 10461LL;
      }
      v10 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, v12, (__int64)&pv);
    }
    AppDisplayNameFromAppId = v10;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
