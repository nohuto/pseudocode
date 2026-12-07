/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@1@XZ
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     __security_check_cookie
 *     memcmp_0
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  char v5; // r14
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  char v11; // bl
  volatile signed __int32 *v12; // rbx
  __int128 Buf1; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h]

  v5 = 0;
  LODWORD(Buf1) = 0;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS) )
  {
    Buf1 = 0LL;
    if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)&Buf1) >= 0 )
    {
      if ( !memcmp_0(&Buf1, &CLSID_CommonPlacesFolder, 0x10uLL) )
      {
        v7 = -1;
        v8 = a3;
      }
      else
      {
        if ( memcmp_0(&Buf1, &CLSID_UsersLibrariesFolder, 0x10uLL) )
        {
          goto LABEL_9;
        }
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
        WinSqmAddToStream(0LL, 3484LL, 2LL, (__int64)&v16);
      }
    }
  }
LABEL_9:
  v15 = 0LL;
  if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)&v15) >= 0 && !memcmp_0(&v15, &CLSID_ShellDesktop, 0x10uLL) )
  {
    v9 = *((_QWORD *)this + 28);
    if ( !v9 || !tip2::details::shared_data<1,0,0>::is_running(v9 + 8) )
    {
      goto LABEL_17;
    }
    v10 = *tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data((volatile signed __int32 **)this + 28);
    *(_QWORD *)&Buf1 = v10;
    if ( v10 )
    {
      _InterlockedAdd(v10 + 70, 1u);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
    v5 = 1;
    if ( !*((_DWORD *)v10 + 68) )
    {
      v11 = 1;
    }
    else
    {
LABEL_17:
      v11 = 0;
    }
    if ( (v5 & 1) != 0 )
    {
      tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>((volatile signed __int32 **)&Buf1);
    }
    if ( v11 )
    {
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::operator->(
                     (volatile signed __int32 **)this + 28,
                     (volatile signed __int32 **)&Buf1)
      + 68) = 1;
      tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>((volatile signed __int32 **)&Buf1);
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
        2LL);
    }
    v12 = *tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((volatile signed __int32 **)this + 29);
    *(_QWORD *)&Buf1 = v12;
    if ( v12 )
    {
      _InterlockedAdd(v12 + 74, 1u);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
    *((_BYTE *)v12 + 288) = 1;
    if ( v12 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v12 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&Buf1);
      if ( (_QWORD)Buf1 )
      {
        tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)Buf1);
      }
    }
    CProperTreeHost::ValidateTreeRoot((CProperTreeHost *)((char *)this - 368));
  }
  return 0LL;
}
