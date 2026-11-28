/*
 * XREFs of ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803E24A0
 * Callers:
 *     ?OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E23A0 (-OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSizeMenu@CPreviewBackground@@QEAA_NXZ @ 0x1803E2350 (-GetSizeMenu@CPreviewBackground@@QEAA_NXZ.c)
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803E23EC (-_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1803E2700 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804E76F8 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x1804E8EB4 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 *     SHIsVerbAvailableOnSelection @ 0x1804EF058 (SHIsVerbAvailableOnSelection.c)
 */

void __fastcall CPreviewBackground::_LaunchContextMenu(IUnknown **this, const struct DirectUI::MouseEvent *a2)
{
  HMENU v4; // rsi
  UINT v5; // r15d
  UINT v6; // r8d
  UINT v7; // r8d
  UINT v8; // r8d
  bool IsRTL; // al
  int v10; // eax
  int v11; // eax
  int v12; // eax
  INT v13; // r8d
  BOOL SecuritySet; // [rsp+20h] [rbp-50h]
  IUnknown *punk; // [rsp+30h] [rbp-40h]
  struct tagRECT v16; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItemArray *v18; // [rsp+58h] [rbp-18h] BYREF
  INT value; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(
         this[26],
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v4 = (HMENU)SHLoadMenuPopup(g_hinst, 502LL);
    if ( !v4 )
    {
LABEL_27:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return;
    }
    v16.left = 0;
    v5 = 1;
    if ( (int)CPreviewBackground::_GetSelection(this, &v18) >= 0 )
    {
      SHIsVerbAvailableOnSelection(0LL, 1, "removeproperties", (IUnknown *)&v16);
      ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
      v5 = v16.left == 0;
    }
    EnableMenuItem(v4, 2u, v5);
    if ( CPreviewBackground::GetSizeMenu((CPreviewBackground *)this)
      && PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", &value) >= 0 )
    {
      v6 = 0;
      if ( value == 52 )
        v6 = 8;
      CheckMenuItem(v4, 5u, v6);
      v7 = 0;
      if ( value == 70 )
        v7 = 8;
      CheckMenuItem(v4, 6u, v7);
      v8 = 0;
      if ( value == 106 )
        v8 = 8;
      CheckMenuItem(v4, 7u, v8);
    }
    else
    {
      RemoveMenu(v4, 4u, 0);
      RemoveMenu(v4, 0, 0x400u);
    }
    if ( (int)DUI_GetMouseEventAbsolutePos(
                *(struct DirectUI::Element **)a2,
                (const struct tagPOINT *)a2 + 4,
                (struct tagPOINT *)&v16) >= 0
      && (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, (HWND *)&v16.right) >= 0 )
    {
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
      v10 = DUI_TrackPopupMenu(
              v4,
              0x180u,
              v16.left,
              v16.top,
              SecuritySet,
              *(HWND *)&v16.right,
              (const struct tagRECT *)punk,
              IsRTL)
          - 2;
      if ( !v10 )
      {
        CPreviewBackground::_RemoveProperties((CPreviewBackground *)this);
        goto LABEL_26;
      }
      v11 = v10 - 3;
      if ( !v11 )
      {
        v13 = 52;
        goto LABEL_24;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v13 = 70;
        goto LABEL_24;
      }
      if ( v12 == 1 )
      {
        v13 = 106;
LABEL_24:
        PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", v13);
      }
    }
LABEL_26:
    DestroyMenu(v4);
    goto LABEL_27;
  }
}
