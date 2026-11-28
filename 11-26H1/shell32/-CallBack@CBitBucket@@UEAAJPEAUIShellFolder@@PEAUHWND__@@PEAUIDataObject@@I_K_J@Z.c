/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040B0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE6D4 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18040AACC (--1-$com_ptr_t@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@d.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18040AAEC (--1-$test_data_control@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip.c)
 *     ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z @ 0x18040CB04 (-SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040E1B4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ @ 0x18040E9AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertyS.c)
 *     ?data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@2@XZ @ 0x18040EAEC (-data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18040ED38 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::CallBack(
        CBitBucket *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        struct DFMICS *a7)
{
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v14; // rax
  void *v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( a5 == 1 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 0xE2u, 0, (__int64)a7);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
      return ((a6 >> 11) & 1) == 0;
    return 1;
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 )
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180623540);
  if ( a5 != 12 )
  {
    if ( a5 != 13 )
    {
      if ( a5 == 14 )
      {
        *(_QWORD *)&a7->cbSize = 4294967291LL;
        return 0;
      }
      if ( a5 - 15 >= 2 )
        return (unsigned int)-2147467263;
    }
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180623540);
  }
  v10 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
  {
    if ( a6 == 139 || a6 == 4294967291 )
      goto LABEL_27;
    goto LABEL_14;
  }
  if ( a6 == 139 )
    goto LABEL_27;
  if ( a6 != 4294967291 )
  {
LABEL_14:
    if ( a6 != 0xFFFFFFFF )
      return 1;
LABEL_27:
    if ( !a4 )
      return (unsigned int)v10;
    return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, a6, a7);
  }
  if ( a4 )
  {
    if ( a7 )
    {
      v16 = 0LL;
      v14 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::ensure_data(
                        &v16,
                        v11,
                        v12,
                        4294967291LL);
      tip2::details::shared_data<0,0,0>::start(*v14 + 8LL, &v17);
      tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::data(
        &v16,
        &v17);
      *(_WORD *)(v17 + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>((void **)&v17);
      v10 = SHInvokeCommandOnDataObject(a7->punkSite, a4);
      tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::data(
        &v16,
        &v17);
      *(_DWORD *)(v17 + 272) = v10;
      tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>((void **)&v17);
      if ( v16 )
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v16 + 8);
      if ( v10 < 0 )
        v10 = CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, 0xFFFFFFFBuLL, a7);
      wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>(&v16);
    }
    else
    {
      v10 = -2147467261;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D9,
        (int)"shell\\shell32\\bbckfldr.cpp",
        (const char *)0x80004003LL);
    }
  }
  return (unsigned int)v10;
}
