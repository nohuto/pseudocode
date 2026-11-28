/*
 * XREFs of ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BDF30
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803BE3F0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x1803C035C (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@std@@@std@@$0A@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@std@@@1@1@Z @ 0x1803BD6C4 (--$insert@V-$move_iterator@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UTileIconResult@C.c)
 *     ?FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z @ 0x1803BE558 (-FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z.c)
 *     ?SetIconBitmap@CItemTile@@AEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803BFAA4 (-SetIconBitmap@CItemTile@@AEAAJV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C1F40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 *     ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z @ 0x1803C2008 (-push_back@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CConfli.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CConflictResolutionDlg::ApplyReadyTileIcons(CConflictResolutionDlg *this)
{
  const char *v2; // r9
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rdx
  _QWORD *v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r14
  struct CItemTile *RegularTile; // rax
  __int128 v10; // kr10_16
  _QWORD *v11; // r8
  _QWORD *v12; // rbx
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+38h] [rbp-70h] BYREF
  __int128 v15; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]
  __int128 v17; // [rsp+58h] [rbp-50h] BYREF
  __int64 v18; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled();
    v17 = 0LL;
    v3 = 0LL;
    v18 = 0LL;
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 47);
    if ( v4 )
    {
      wil::AcquireSRWLockExclusive(&v13, v4);
      v5 = (_QWORD *)*((_QWORD *)this + 47);
      v6 = v5 + 2;
      if ( &v17 == (__int128 *)(v5 + 2) )
      {
        v8 = 0LL;
        v7 = 0LL;
      }
      else
      {
        v7 = *v6;
        *(_QWORD *)&v17 = *v6;
        *v6 = 0LL;
        v8 = v5[3];
        *((_QWORD *)&v17 + 1) = v8;
        v5[3] = 0LL;
        v3 = v5[4];
        v18 = v3;
        v5[4] = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
    }
    else
    {
      v8 = 0LL;
      v7 = 0LL;
    }
    v15 = 0LL;
    v16 = 0LL;
    while ( v7 != v8 )
    {
      RegularTile = CConflictResolutionDlg::FindRegularTile(this, *(_DWORD *)v7);
      if ( RegularTile )
      {
        v13 = *(RTL_SRWLOCK **)(v7 + 8);
        *(_QWORD *)(v7 + 8) = 0LL;
        CItemTile::SetIconBitmap(RegularTile, &v13);
      }
      else
      {
        std::vector<CConflictResolutionDlg::TileIconResult>::push_back(&v15, v7);
      }
      v7 += 16LL;
    }
    v10 = v15;
    if ( (_QWORD)v15 != *((_QWORD *)&v15 + 1) && *((_QWORD *)this + 47) )
    {
      wil::AcquireSRWLockExclusive(&v13, *((RTL_SRWLOCK **)this + 47));
      v11 = (_QWORD *)*((_QWORD *)this + 47);
      if ( v11[1] )
        std::vector<CConflictResolutionDlg::TileIconResult>::insert<std::move_iterator<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CConflictResolutionDlg::TileIconResult>>>>,0>(
          v11 + 2,
          &v14,
          v11[3],
          v15,
          *((__int64 *)&v15 + 1));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
      v10 = v15;
    }
    if ( (_QWORD)v10 )
    {
      std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v10, *((__int64 *)&v10 + 1));
      std::_Deallocate<16>((_QWORD *)v15, (const struct std::nothrow_t *)((v16 - v15) & 0xFFFFFFFFFFFFFFF0uLL));
      v15 = 0LL;
      v16 = 0LL;
    }
    v12 = (_QWORD *)v17;
    if ( (_QWORD)v17 )
    {
      std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v17, *((__int64 *)&v17 + 1));
      std::_Deallocate<16>(v12, (const struct std::nothrow_t *)((v3 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x72B,
      (int)"shell\\shell32\\conflictresolutiondlg.cpp",
      v2);
  }
}
