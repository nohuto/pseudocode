/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C3A94
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x1800C3190 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C3994 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800C3848 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x1800C3F3C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C401C (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C443C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     LoadIconWithScaleDown @ 0x1800C4570 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_UpdatePreviewButton(struct IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  IUnknown *v4; // rbx
  const struct _GUID *v5; // r9
  char v6; // bl
  bool v7; // dl
  HWND v8; // r12
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::Element *v10; // r15
  __int64 v11; // rdi
  unsigned __int8 (__fastcall *v12)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HICON v14; // rdi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v16; // rbx
  unsigned int v17; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL value; // [rsp+50h] [rbp-B0h] BYREF
  IPropertyBag *propBag; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView((CCommandModuleInner *)this) )
      goto LABEL_13;
    v4 = this[27];
    value = 0;
    *(GUID *)hIcon = EP_PreviewPane;
    IUnknown_GetExplorerPaneState(v4, (struct _GUID *)hIcon, (unsigned int *)&value);
    if ( (value & 0x20000) != 0
      || memcmp_0(&GUID_NULL, &POLID_NoReadingPane, 0x10uLL) && (unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) )
    {
      goto LABEL_11;
    }
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           ppvOut) < 0 )
      goto LABEL_11;
    v6 = 2;
    value = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"ReadingPaneSizer_Visible", &value) >= 0 )
    {
      v6 = 4;
      if ( value )
        v6 = 12;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    if ( (v6 & 2) != 0 )
    {
LABEL_11:
      LODWORD(ppvOut[0]) = 0;
      *(GUID *)hIcon = EP_DetailsPane;
      if ( (int)CanShowPaneAux(
                  L"PreviewPaneSizer_Visible",
                  &POLID_NoPreviewPane,
                  (struct _GUID *)hIcon,
                  v5,
                  this[27],
                  (int *)ppvOut) >= 0
        && ((__int64)ppvOut[0] & 2) == 0 )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        v7 = 1;
        goto LABEL_14;
      }
LABEL_13:
      DirectUI::Element::SetVisible(Descendent, 0);
      v7 = 0;
LABEL_14:
      DirectUI::Element::SetEnabled(Descendent, v7);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    propBag = 0LL;
    if ( IUnknown_QueryService(
           this[27],
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      value = PSPropertyBag_ReadBOOL(propBag, L"ReadingPaneSizer_Visible", &value) < 0;
      hIcon[0] = 0LL;
      v8 = 0LL;
      TopLevel = DirectUI::Element::GetTopLevel(Descendent);
      v10 = TopLevel;
      if ( TopLevel )
      {
        v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel);
        v12 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( v12(v11, ClassInfoPtr) )
          v8 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 360LL))(v10);
      }
      LODWORD(ppvOut[0]) = 0;
      SHLogicalToPhysicalDPIMetric(v8, 49, (int *)ppvOut);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value + 16757LL), (int)ppvOut[0], (int)ppvOut[0], hIcon) >= 0 )
      {
        v14 = hIcon[0];
        Graphic = DirectUI::Value::CreateGraphic(hIcon[0], 0, 0, 0);
        v16 = Graphic;
        if ( Graphic )
        {
          DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, Graphic);
          DirectUI::Value::Release(v16);
        }
        else
        {
          DestroyIcon(v14);
        }
      }
      if ( LoadStringW(g_hinst, value + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( value )
        v17 = DirectUI::Element::GetAccState((DirectUI::Element *)this) | 0x10;
      else
        v17 = DirectUI::Element::GetAccState((DirectUI::Element *)this) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v17);
    }
    if ( propBag )
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
}
