/*
 * XREFs of ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18047E800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801F9E48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetSearchRoot@LibraryQueryFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18047E950 (-GetSearchRoot@LibraryQueryFolder@@UEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix@@@details@wil@@QEAA_NXZ @ 0x180480B94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::GetScopeAndSubQueries(
        LibraryQueryFolder *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int SearchRoot; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  struct IShellItem *v14; // [rsp+30h] [rbp-48h] BYREF
  int v15[2]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  v14 = 0LL;
  SearchRoot = LibraryQueryFolder::GetSearchRoot(a1, &v14);
  v11 = SearchRoot;
  if ( SearchRoot >= 0 )
  {
    *(_QWORD *)v15 = 0LL;
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))v14->lpVtbl->BindToHandler)(
            v14,
            0LL,
            &BHID_SFObject,
            &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
            v15);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(**(_QWORD **)v15 + 24LL))(
              *(_QWORD *)v15,
              a2,
              a3,
              a4,
              a5);
      v11 = v12;
      if ( v12 >= 0 )
      {
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)v15);
        v11 = 0;
        goto LABEL_12;
      }
      v13 = 303LL;
    }
    else
    {
      v13 = 302LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v12);
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SearchRoot);
  }
LABEL_12:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return v11;
}
