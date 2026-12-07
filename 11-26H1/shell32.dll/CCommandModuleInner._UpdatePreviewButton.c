/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LoadIconWithScaleDown
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rsi
  IUnknown *v4; // rbx
  const struct _GUID *v5; // r9
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  HWND v10; // r12
  __int64 TopLevel; // rax
  __int64 v12; // r15
  __int64 v13; // rdi
  unsigned __int8 (__fastcall *v14)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HICON v16; // rdi
  __int64 Graphic; // rax
  __int64 v18; // rbx
  unsigned int v19; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL value; // [rsp+50h] [rbp-B0h] BYREF
  IPropertyBag *propBag; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = StrToID((__int64)L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView(this) )
    {
      goto LABEL_13;
    }
    v4 = this[27];
    value = 0;
    *(GUID *)hIcon = EP_PreviewPane;
    IUnknown_GetExplorerPaneState(v4, (struct _GUID *)hIcon, (unsigned int *)&value);
    if ( (value & 0x20000) != 0
      || memcmp_0(&GUID_NULL, &POLID_NoReadingPane, 0x10uLL)
      && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoReadingPane) )
    {
      goto LABEL_11;
    }
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           ppvOut) < 0 )
    {
      goto LABEL_11;
    }
    v6 = 2;
    value = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"ReadingPaneSizer_Visible", &value) >= 0 )
    {
      v6 = 4;
      if ( value )
      {
        v6 = 12;
      }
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
        DirectUI::Element::SetVisible(Descendent, 0LL);
        LOBYTE(v8) = 1;
        goto LABEL_14;
      }
LABEL_13:
      DirectUI::Element::SetVisible(Descendent, 0LL);
      v8 = 0LL;
LABEL_14:
      DirectUI::Element::SetEnabled(Descendent, v8);
      DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
      return;
    }
    LOBYTE(v7) = 1;
    DirectUI::Element::SetVisible(Descendent, v7);
    LOBYTE(v9) = 1;
    DirectUI::Element::SetEnabled(Descendent, v9);
    DirectUI::Element::SetLayoutPos(Descendent, 2LL);
    propBag = 0LL;
    if ( IUnknown_QueryService(
           this[27],
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      value = PSPropertyBag_ReadBOOL(propBag, L"ReadingPaneSizer_Visible", &value) < 0;
      hIcon[0] = 0LL;
      v10 = 0LL;
      TopLevel = DirectUI::Element::GetTopLevel(Descendent);
      v12 = TopLevel;
      if ( TopLevel )
      {
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)TopLevel + 280LL))(TopLevel);
        v14 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 80LL);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( v14(v13, ClassInfoPtr) )
        {
          v10 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
        }
      }
      LODWORD(ppvOut[0]) = 0;
      SHLogicalToPhysicalDPIMetric(v10, 0x31u, (int *)ppvOut);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value + 16757LL), (int)ppvOut[0], (int)ppvOut[0], hIcon) >= 0 )
      {
        v16 = hIcon[0];
        Graphic = DirectUI::Value::CreateGraphic((__int64)hIcon[0], 0LL, 0LL, 0LL);
        v18 = Graphic;
        if ( Graphic )
        {
          DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
          DirectUI::Value::Release(v18);
        }
        else
        {
          DestroyIcon(v16);
        }
      }
      if ( LoadStringW(g_hinst, value + 50209, Buffer, 200) )
      {
        DirectUI::Element::SetAccDesc(Descendent, (__int64)Buffer);
      }
      if ( value )
      {
        v19 = DirectUI::Element::GetAccState((__int64)this) | 0x10;
      }
      else
      {
        v19 = DirectUI::Element::GetAccState((__int64)this) & 0xFFFFFFEF;
      }
      DirectUI::Element::SetAccState(Descendent, v19);
    }
    if ( propBag )
    {
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
}
