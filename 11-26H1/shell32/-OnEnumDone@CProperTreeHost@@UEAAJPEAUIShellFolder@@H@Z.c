/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x18011A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006ECD0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800C6138 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DEA0C (-ensure_data@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DED4C (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800DEE94 (-reset@-$com_ptr_t@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800DEEBC (-Release@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800DF72C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@1@XZ @ 0x1800E0EB0 (--C-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800E0EEC (-ensure_data@-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@ti.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E1168 (--1-$test_data_control@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E2D44 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011AA14 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x18011B054 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1801E9030 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  char v5; // r14
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rbx
  char v11; // bl
  __int64 v12; // rbx
  __int128 Buf1; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h]

  v5 = 0;
  LODWORD(Buf1) = 0;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS) )
  {
    Buf1 = 0LL;
    if ( (int)IUnknown_GetClassID(a2, &Buf1) >= 0 )
    {
      if ( !memcmp_0(&Buf1, &CLSID_CommonPlacesFolder, 0x10uLL) )
      {
        v7 = -1;
        v8 = a3;
      }
      else
      {
        if ( memcmp_0(&Buf1, &CLSID_UsersLibrariesFolder, 0x10uLL) )
          goto LABEL_9;
        v8 = -1;
        v7 = a3;
      }
      if ( v8 != v7 )
      {
        v16 = 0LL;
        DWORD2(v16) = v8;
        v17 = 0LL;
        LODWORD(v16) = 1;
        DWORD2(v17) = v7;
        LODWORD(v17) = 1;
        WinSqmAddToStream(0LL, 3484LL, 2LL, &v16);
      }
    }
  }
LABEL_9:
  v15 = 0LL;
  if ( (int)IUnknown_GetClassID(a2, &v15) >= 0 && !memcmp_0(&v15, &CLSID_ShellDesktop, 0x10uLL) )
  {
    v9 = *((_QWORD *)this + 28);
    if ( !v9 || !(unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v9 + 8) )
      goto LABEL_17;
    v10 = *tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data((_QWORD *)this + 28);
    *(_QWORD *)&Buf1 = v10;
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 280), 1u);
    tip2::details::shared_data<1,0,0>::begin_update(v10 + 8);
    v5 = 1;
    if ( !*(_DWORD *)(v10 + 272) )
      v11 = 1;
    else
LABEL_17:
      v11 = 0;
    if ( (v5 & 1) != 0 )
      tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>((LPVOID *)&Buf1);
    if ( v11 )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::operator->(
                     (__int64)this + 224,
                     (__int64 *)&Buf1)
                + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>((LPVOID *)&Buf1);
      tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 28);
    }
    if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)((char *)this - 368)) >= 0
      && CProperTreeHost::_GetItemExpandedState(
           (CProperTreeHost *)((char *)this - 368),
           *((struct IShellItem **)this + 17)) )
    {
      CProperTreeHost::_ExpandItemInTree(
        (CProperTreeHost *)((char *)this - 368),
        *((struct IShellItem **)this + 17),
        2u);
    }
    v12 = *tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((_QWORD *)this + 29);
    *(_QWORD *)&Buf1 = v12;
    if ( v12 )
      _InterlockedAdd((volatile signed __int32 *)(v12 + 296), 1u);
    tip2::details::shared_data<0,0,1>::begin_update(v12 + 8);
    *(_BYTE *)(v12 + 288) = 1;
    if ( v12 )
    {
      tip2::details::shared_data<0,0,0>::end_update(v12 + 8);
      wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::reset((void **)&Buf1);
      if ( (_QWORD)Buf1 )
        tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)Buf1);
    }
    CProperTreeHost::ValidateTreeRoot((CProperTreeHost *)((char *)this - 368));
  }
  return 0LL;
}
