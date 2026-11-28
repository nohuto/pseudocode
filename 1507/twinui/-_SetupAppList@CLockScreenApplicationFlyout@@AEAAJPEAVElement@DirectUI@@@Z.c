/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18033AEC4
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18033A5A8 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180132318 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ??$IsSubclassOf@VCSimpleAppList@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18033A1D8 (--$IsSubclassOf@VCSimpleAppList@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18033A94C (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18033ACBC (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18033AE18 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18033B024 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct CSimpleAppList *v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 result; // rax
  int v10; // ecx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = Descendent;
  if ( !Descendent || !(unsigned int)IsSubclassOf<CSimpleAppList>((__int64)Descendent) )
    return 2147500037LL;
  v7 = StrToID(L"AppListEmptyDesc");
  v8 = DirectUI::Element::FindDescendent(a2, v7);
  result = ElementCast<DirectUI::Element>((__int64)v8, (__int64 *)&v12);
  if ( (int)result >= 0 )
  {
    v10 = *((_DWORD *)this + 153);
    if ( v10 == 1 )
    {
      v11 = 10450;
    }
    else
    {
      v11 = 10451;
      if ( v10 == 16 )
        v11 = 10463;
    }
    result = DUI_SetElementStringProperty(
               v12,
               DirectUI::Element::ContentProp,
               (const unsigned __int16 *)v11,
               (HINSTANCE)&_ImageBase);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 5) == 1 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 0);
        if ( (int)result >= 0 )
        {
          if ( *((_BYTE *)this + 88) )
            result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, v12);
        }
      }
      else if ( *((_DWORD *)this + 5) == 2 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 1);
        if ( (int)result >= 0 )
        {
          if ( *((_BYTE *)this + 88) )
            result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, v12);
        }
      }
      else
      {
        return 2147549183LL;
      }
    }
  }
  return result;
}
