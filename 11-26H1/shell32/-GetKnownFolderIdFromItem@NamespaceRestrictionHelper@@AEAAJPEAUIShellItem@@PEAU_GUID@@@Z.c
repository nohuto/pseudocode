/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180291DC0
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180291924 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800665F4 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180323614 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1803237EC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  int v5; // eax
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  HRESULT v8; // ebx
  int UnaliasedItem; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const KNOWNFOLDERID *const *i; // rdi
  struct _GUID *v13; // rsi
  HRESULT v14; // ebx
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  char v18; // [rsp+30h] [rbp-D0h]
  _QWORD v19[26]; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+110h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+118h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+120h] [rbp+20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v23 = 0LL;
    punk = 0LL;
    UnaliasedItem = GetUnaliasedItem(a2, v6, v7, (void **)&punk);
    v8 = UnaliasedItem;
    if ( UnaliasedItem >= 0 )
    {
      *(_QWORD *)v16 = &v23;
      ppidl = 0LL;
      v18 = 1;
      v8 = SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v16);
      if ( v8 >= 0 )
      {
        v19[0] = &FOLDERID_Downloads;
        v19[1] = &FOLDERID_Desktop;
        v19[2] = &unk_180666890;
        v19[3] = &FOLDERID_Documents;
        v19[4] = &FOLDERID_Pictures;
        v19[5] = &FOLDERID_SavedPictures;
        v19[6] = &FOLDERID_CameraRoll;
        v19[7] = &FOLDERID_NetworkFolder;
        v19[8] = &FOLDERID_Windows;
        v19[9] = &FOLDERID_ComputerFolder;
        v19[10] = &FOLDERID_RecycleBinFolder;
        v19[11] = &FOLDERID_SearchHistory;
        v19[12] = &FOLDERID_SearchHome;
        v19[13] = &FOLDERID_PrintersFolder;
        v19[14] = &FOLDERID_Music;
        v19[15] = &FOLDERID_Videos;
        v19[16] = &FOLDERID_Device;
        v19[17] = &FOLDERID_RecordedCalls;
        v19[18] = &FOLDERID_Objects3D;
        v19[19] = &FOLDERID_OneDrive;
        v19[20] = &FOLDERID_Public;
        v19[21] = &FOLDERID_Profile;
        v19[22] = &FOLDERID_UsersLibraries;
        v19[23] = &FOLDERID_LocalAppData;
        v19[24] = &FOLDERID_AppsFolder;
        v19[25] = &FOLDERID_RoamingAppData;
        pidl1 = 0LL;
        *(_QWORD *)v16 = &pidl1;
        ppidl = 0LL;
        v18 = 1;
        v8 = ConvertIDListEnumMode(FEM_VIEWRESULT, v23, (struct _ITEMIDLIST_ABSOLUTE **)&ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v16);
        if ( v8 >= 0 )
        {
          for ( i = (const KNOWNFOLDERID *const *)v19; i != (const KNOWNFOLDERID *const *)&pidl1; ++i )
          {
            pidl2 = 0LL;
            *(_QWORD *)v16 = &pidl2;
            ppidl = 0LL;
            v18 = 1;
            v13 = (struct _GUID *)*i;
            v14 = SHGetKnownFolderIDList(*i, 0x5000u, 0LL, &ppidl);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v16);
            if ( v14 >= 0 && ILIsEqual(pidl1, pidl2) )
            {
              *a3 = *v13;
              wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&pidl2,
                0LL);
              break;
            }
            wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&pidl2,
              0LL);
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x233,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v8);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
        goto LABEL_17;
      }
      v10 = (unsigned int)v8;
      v11 = 527LL;
    }
    else
    {
      v10 = (unsigned int)UnaliasedItem;
      v11 = 526LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)v10);
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v23,
      0LL);
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x208,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v8;
}
