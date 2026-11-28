/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C401C
 * Callers:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800C3848 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C3A94 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1800C4608 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800C4C58 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x1800C56A8 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800C5C94 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013A0F0 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18022DC00 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  __int128 v3; // xmm0
  unsigned int v6; // edx
  unsigned int v7; // r8d
  void *v9; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  void *v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  v3 = (__int128)*a2;
  *a3 = 0;
  v13 = 0;
  ppvOut = 0LL;
  v14 = v3;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v14, &v13);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v13;
  v7 = 0;
  v12 = 0;
  if ( (v13 & 0x20000) == 0 )
  {
    v11 = 0LL;
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &v11) < 0 )
    {
      v9 = 0LL;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &v9) >= 0 )
      {
        (*(void (__fastcall **)(void *, void **))(*(_QWORD *)v9 + 120LL))(v9, &v11);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( v11 )
    {
      v9 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, void **))v11)(v11, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v9) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v9 + 40LL))(
               v9,
               &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 &v14,
                 &v12) >= 0
            && !(_WORD)v12 )
          {
            v12 = 0;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v7 = v12;
    v6 = v13;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
  {
    *a3 = v7;
    v6 = v7;
  }
  else
  {
    *a3 = v6;
  }
  if ( v6 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v6 & 0x30000) == 0x30000 )
  {
    *a3 = v6 & 0xFFFEFFFF;
  }
  return 0LL;
}
