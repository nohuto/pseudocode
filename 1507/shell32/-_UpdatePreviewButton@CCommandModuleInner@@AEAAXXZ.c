/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180096370 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180096570 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180096A1C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800BDBD8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     LoadIconWithScaleDown @ 0x1800BDCB4 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  bool v5; // dl
  IUnknown *v6; // rcx
  unsigned int v7; // eax
  int cy; // [rsp+30h] [rbp-D0h] BYREF
  HWND v9; // [rsp+38h] [rbp-C8h] BYREF
  HICON phico[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = StrToID(L"PreviewButton", a2);
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView((CCommandModuleInner *)this) )
      goto LABEL_5;
    *(GUID *)phico = EP_PreviewPane;
    if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                          (CCommandModuleInner *)this,
                          L"ReadingPaneSizer_Visible",
                          (struct _GUID *)&POLID_NoReadingPane,
                          (struct _GUID *)phico) )
    {
      *(GUID *)phico = EP_DetailsPane;
      if ( (unsigned int)CCommandModuleInner::_CanShowPane(
                           (CCommandModuleInner *)this,
                           L"PreviewPaneSizer_Visible",
                           (struct _GUID *)&POLID_NoPreviewPane,
                           (struct _GUID *)phico) )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        v5 = 1;
        goto LABEL_6;
      }
LABEL_5:
      DirectUI::Element::SetVisible(Descendent, 0);
      v5 = 0;
LABEL_6:
      DirectUI::Element::SetEnabled(Descendent, v5);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    v6 = this[26];
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(ppvOut, L"ReadingPaneSizer_Visible", &v11, 1LL);
      DUI_GetElementRootHWND(Descendent, &v9);
      SHLogicalToPhysicalDPIMetric(v9, 49, &cy);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(unsigned __int16)((v11 != 0) + 16757), cy, cy, phico) >= 0 )
        DUI_SetElementIcon(Descendent, phico[0], 0LL);
      if ( LoadStringW(g_hinst, (v11 != 0) + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( v11 )
        v7 = DirectUI::Element::GetAccState((DirectUI::Element *)this) | 0x10;
      else
        v7 = DirectUI::Element::GetAccState((DirectUI::Element *)this) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v7);
    }
    ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&ppvOut);
  }
}
