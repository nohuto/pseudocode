/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180291924
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x18011D544 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18009E9DC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801828B4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x1801D7A28 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180291DC0 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180292114 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     _lambda_ffa89fa80f91b97409ea0aa5a1b20713_::operator() @ 0x180322A50 (_lambda_ffa89fa80f91b97409ea0aa5a1b20713_--operator().c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18032320C (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803241E4 (-GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180325150 (-KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRes.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180325250 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW.c)
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1803253D0 (-KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180326468 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions@@@details.c)
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180326808 (-RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  NamespaceRestrictionHelper *v9; // rcx
  bool v10; // r12
  NamespaceRestrictionHelper *v11; // rcx
  HRESULT ShouldAllowAccessToKnownFolder; // ebx
  __int64 v13; // rdx
  char v15; // r12
  char v16; // r13
  struct IShellItem *v17; // rbx
  int v18; // eax
  unsigned int v19; // r12d
  struct IShellItem v20; // rax
  NamespaceRestrictionHelper *v21; // rcx
  __int64 v22; // rdx
  bool v23; // dl
  NamespaceRestrictionHelper *v24; // rcx
  int DriveLetterForFolder; // ebx
  NamespaceRestrictionHelper *v26; // rcx
  int ShouldAllowAccessToDrive; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  NamespaceRestrictionHelper *v30; // rcx
  int ShouldAllowAccessToStorageLocation; // eax
  bool v32; // [rsp+30h] [rbp-41h] BYREF
  bool v33; // [rsp+31h] [rbp-40h] BYREF
  NamespaceRestrictionHelper *v34; // [rsp+38h] [rbp-39h]
  LPCITEMIDLIST pidl1; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int16 *v36; // [rsp+48h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+50h] [rbp-21h] BYREF
  char v38; // [rsp+60h] [rbp-11h]
  struct _GUID v39; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v34 = this;
  *(_DWORD *)a5 = 0;
  if ( !IShellItem_IsFolder(a2) )
    goto LABEL_59;
  v32 = 0;
  v10 = 0;
  v33 = 0;
  ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v9, a2, a3, &v32);
  if ( ShouldAllowAccessToKnownFolder < 0 )
  {
    v13 = 931LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
    return (unsigned int)ShouldAllowAccessToKnownFolder;
  }
  if ( a4 )
  {
    ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v11, a2, a4, &v33);
    if ( ShouldAllowAccessToKnownFolder < 0 )
    {
      v13 = 934LL;
      goto LABEL_4;
    }
    v10 = v33;
  }
  if ( !v32 || v10 )
  {
    v32 = 0;
    v39 = 0LL;
    NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, a2, &v39);
    v15 = 1;
    if ( !_(&v39, &GUID_NULL) )
    {
      ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                         this,
                                         &v39,
                                         a3,
                                         a4,
                                         a5);
      if ( ShouldAllowAccessToKnownFolder < 0 )
      {
        v13 = 952LL;
        goto LABEL_4;
      }
      v32 = 1;
    }
    if ( !*(_DWORD *)a5 )
    {
      v16 = 0;
      v17 = a2;
      v36 = (unsigned __int16 *)a2;
      if ( a2 )
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
      while ( v17 )
      {
        *(_OWORD *)ppidl = 0LL;
        NamespaceRestrictionHelper::GetKnownFolderIdFromItem(v34, v17, (struct _GUID *)ppidl);
        if ( _(ppidl, &GUID_NULL) || _(ppidl, &FOLDERID_Desktop) && !v15 )
        {
          v15 = 0;
        }
        else
        {
          if ( v15 )
            v16 = 1;
          v18 = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                  v34,
                  (const struct _GUID *)ppidl,
                  a3,
                  a4,
                  a5);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3D6,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)(unsigned int)v18);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
            return v19;
          }
          v15 = 0;
          if ( *(_DWORD *)a5 )
            break;
        }
        pidl1 = 0LL;
        v20.lpVtbl = v17->lpVtbl;
        pidl1 = 0LL;
        ((void (__fastcall *)(struct IShellItem *, LPCITEMIDLIST *))v20.lpVtbl->GetParent)(v17, &pidl1);
        wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v36, (__int64)pidl1);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pidl1);
        v17 = (struct IShellItem *)v36;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
      if ( !*(_DWORD *)a5 && !v32 && !v16 )
      {
        v32 = 0;
        ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(v21, a3, &v32);
        if ( ShouldAllowAccessToKnownFolder < 0 )
        {
          v13 = 999LL;
          goto LABEL_4;
        }
        v23 = v32;
        *(_DWORD *)a5 = v32 + 1;
        if ( !v23 )
        {
          LOBYTE(v22) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::GetImpl'::`2'::impl,
            v22);
          v36 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&v36;
          ppidl[1] = 0LL;
          v38 = 1;
          DriveLetterForFolder = NamespaceRestrictionHelper::GetDriveLetterForFolder(
                                   v24,
                                   a2,
                                   (unsigned __int16 **)&ppidl[1]);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)ppidl);
          if ( DriveLetterForFolder >= 0 )
          {
            ShouldAllowAccessToDrive = NamespaceRestrictionHelper::KeyShouldAllowAccessToDrive(v26, v36, a3, a4, a5);
            ShouldAllowAccessToKnownFolder = ShouldAllowAccessToDrive;
            if ( ShouldAllowAccessToDrive < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3F4,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
                (const char *)(unsigned int)ShouldAllowAccessToDrive);
LABEL_42:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v36);
              return (unsigned int)ShouldAllowAccessToKnownFolder;
            }
            if ( *(_DWORD *)a5 )
            {
              ShouldAllowAccessToKnownFolder = 0;
              goto LABEL_42;
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v36);
          pidl1 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&pidl1;
          ppidl[1] = 0LL;
          v38 = 1;
          ShouldAllowAccessToKnownFolder = SHGetIDListFromObject((IUnknown *)a2, &ppidl[1]);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
          if ( ShouldAllowAccessToKnownFolder < 0 )
          {
            v28 = (unsigned int)ShouldAllowAccessToKnownFolder;
            v29 = 1021LL;
LABEL_56:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v29,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)v28);
            goto LABEL_57;
          }
          if ( dword_18072B4D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 16LL) )
          {
            Init_thread_header(&dword_18072B4D8);
            if ( dword_18072B4D8 == -1 )
            {
              lambda_ffa89fa80f91b97409ea0aa5a1b20713_::operator()();
              atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
              Init_thread_footer(&dword_18072B4D8);
            }
          }
          if ( ILIsEqual(pidl1, qword_18072B4E0) )
          {
            ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                                   v34,
                                                   &FOLDERID_Pictures,
                                                   a3,
                                                   a4,
                                                   a5);
            ShouldAllowAccessToKnownFolder = ShouldAllowAccessToStorageLocation;
            if ( ShouldAllowAccessToStorageLocation < 0 )
            {
              v29 = 1024LL;
LABEL_55:
              v28 = (unsigned int)ShouldAllowAccessToStorageLocation;
              goto LABEL_56;
            }
            if ( *(_DWORD *)a5 )
            {
              ShouldAllowAccessToKnownFolder = 0;
LABEL_57:
              wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&pidl1,
                0LL);
              return (unsigned int)ShouldAllowAccessToKnownFolder;
            }
          }
          ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToStorageLocation(
                                                 v30,
                                                 a2,
                                                 a3,
                                                 a4,
                                                 a5);
          ShouldAllowAccessToKnownFolder = ShouldAllowAccessToStorageLocation;
          if ( ShouldAllowAccessToStorageLocation < 0 )
          {
            v29 = 1031LL;
            goto LABEL_55;
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
      }
    }
  }
  else
  {
LABEL_59:
    *(_DWORD *)a5 = 2;
  }
  return 0LL;
}
