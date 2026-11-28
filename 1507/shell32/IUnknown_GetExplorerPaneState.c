/*
 * XREFs of IUnknown_GetExplorerPaneState @ 0x1800648A0
 * Callers:
 *     ?Update@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18002C110 (-Update@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$E?POLID_NoPreviewPane@@3U_GUID@@B$E?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18002C224 (-Update@-$CPaneState@$E-POLID_NoPreviewPane@@3U_GUID@@B$E-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     CanShowPaneAux @ 0x180064394 (CanShowPaneAux.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180096818 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x180098E7C (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180112A5C (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180112B38 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081CC0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPaneState@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180106E10 (-GetPaneState@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int (*v8)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  int (*v10)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int Folder; // eax
  void *v12; // rdi
  __int64 (__fastcall *v13)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, unsigned int *); // rbx
  int PaneState; // eax
  unsigned int (__fastcall *v15)(CDefView *__hidden); // rdi
  unsigned int v16; // ecx
  unsigned int v18; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  CDefView *v21; // [rsp+30h] [rbp-10h] BYREF
  CDefView *v22; // [rsp+38h] [rbp-8h] BYREF

  *a3 = 0;
  v19 = 0;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v19);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v19;
  v7 = 0;
  v18 = 0;
  if ( (v19 & 0x20000) == 0 )
  {
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v22) < 0
      && IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           (void **)&v21) >= 0 )
    {
      (*(void (__fastcall **)(CDefView *, CDefView **))(*(_QWORD *)v21 + 120LL))(v21, &v22);
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v22 )
    {
      v8 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v22;
      if ( v8 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(v22, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v21);
      else
        Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v8)(
                      v22,
                      &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                      &v21);
      if ( Interface >= 0 )
      {
        v10 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v21 + 40LL);
        if ( v10 == CDefView::GetFolder )
          Folder = CDefView::GetFolder(v21, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut);
        else
          Folder = ((__int64 (__fastcall *)(CDefView *, GUID *, void **))v10)(
                     v21,
                     &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                     &ppvOut);
        if ( Folder >= 0 )
        {
          v12 = ppvOut;
          v13 = *(__int64 (__fastcall **)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
          if ( v13 == CControlPanelCategoryFolder::GetPaneState )
          {
            PaneState = CControlPanelCategoryFolder::GetPaneState((CControlPanelCategoryFolder *)ppvOut, a2, &v18);
          }
          else
          {
            PaneState = v13((CControlPanelCategoryFolder *)ppvOut, a2, &v18);
            v12 = ppvOut;
          }
          if ( PaneState >= 0 )
            v18 &= -((unsigned __int16)v18 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v15 = *(unsigned int (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v22 + 16LL);
      if ( v15 == CDefView::Release )
        CDefView::Release(v22);
      else
        v15(v22);
    }
    v6 = v19;
    v7 = v18;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a3 = v7;
  else
    *a3 = v6;
  v16 = *a3;
  if ( *a3 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v16 & 0x30000) == 0x30000 )
  {
    *a3 = v16 & 0xFFFEFFFF;
  }
  return 0LL;
}
