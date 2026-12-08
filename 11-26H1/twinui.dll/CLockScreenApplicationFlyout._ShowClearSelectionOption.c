/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbx
  int v7; // ecx
  int v8; // ecx
  const WCHAR *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rdx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID((__int64)L"LockScreenRemoveApp");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v5);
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
        DirectUI::Element::SetLayoutPos((__int64)Descendent, 1LL);
        LOBYTE(v13) = 1;
        DirectUI::Element::SetVisible((__int64)Descendent, v13);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      v9 = (const WCHAR *)*((_QWORD *)this + 10);
      v16 = 0LL;
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v9, &v16);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
        {
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        }
        goto LABEL_15;
      }
      v10 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x28DAu, (WCHAR *)&pv, v16);
    }
    else
    {
      CoTaskMemFree(0LL);
      v11 = *((_DWORD *)this + 153);
      if ( v11 == 1 )
      {
        v12 = 10452;
      }
      else
      {
        v12 = 10453;
        if ( v11 == 16 )
        {
          v12 = 10461;
        }
      }
      v10 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, v12, (WCHAR *)&pv);
    }
    AppDisplayNameFromAppId = v10;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
