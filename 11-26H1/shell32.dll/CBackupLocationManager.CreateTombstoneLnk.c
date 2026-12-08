/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        PCWSTR *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  int TombstoneShortcutLocation; // ebx
  int v8; // eax
  struct _ITEMIDLIST_RELATIVE *v9; // rdi
  const ITEMIDLIST *v10; // rsi
  bool v11; // bl
  LPITEMIDLIST v12; // rax
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v15; // r10
  const struct _ITEMIDLIST_RELATIVE *i; // rsi
  const struct _HIDDENITEMID *v17; // rbx
  ITEMIDLIST *v18; // rax
  LPCITEMIDLIST *p_pidl1; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v21; // [rsp+38h] [rbp-C8h] BYREF
  char v22; // [rsp+40h] [rbp-C0h]
  __int128 v23; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR *v24; // [rsp+58h] [rbp-A8h]
  WCHAR *v25; // [rsp+60h] [rbp-A0h]
  __int128 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  struct _ITEMIDLIST_RELATIVE *v28; // [rsp+80h] [rbp-80h] BYREF
  LPBC ppbc; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  char v32; // [rsp+A0h] [rbp-60h]
  LPITEMIDLIST pidlParent; // [rsp+A8h] [rbp-58h] BYREF
  LPCITEMIDLIST pidlChild[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v36[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(a2, pszPath) )
  {
    v6 = 2628LL;
LABEL_31:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_32;
  }
  memset_0(v36, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, v36);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2632LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  v23 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  DWORD2(v23) = 2;
  v24 = pszPath;
  v25 = v36;
  LOWORD(v26) = 1556;
  if ( (unsigned int)STORAGE_SHFileOperation((__int64)&v23) || DWORD1(v26) )
  {
    v6 = 2639LL;
    goto LABEL_31;
  }
  v8 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v36);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2642LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
  }
  pidlChild[0] = 0LL;
  pidl1 = (LPCITEMIDLIST)pidlChild;
  ppidl = 0LL;
  v32 = 1;
  TombstoneShortcutLocation = SHILCreateFromPath(v36, &ppidl, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pidl1);
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2645LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_28:
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)pidlChild,
      0LL);
    return (unsigned int)TombstoneShortcutLocation;
  }
  pidlParent = 0LL;
  pidl1 = (LPCITEMIDLIST)&pidlParent;
  ppidl = 0LL;
  v32 = 1;
  TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pidl1);
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2648LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_27:
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidlParent,
      0LL);
    goto LABEL_28;
  }
  v9 = 0LL;
  v28 = 0LL;
  v10 = ILFindChild(pidlParent, pidlChild[0]);
  if ( !v10 )
  {
    goto LABEL_21;
  }
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  ppbc = 0LL;
  if ( CreateBindCtx(0, &ppbc) >= 0 )
  {
    pidl1 = (LPCITEMIDLIST)16;
    ppidl = (LPITEMIDLIST)4096;
    if ( ((int (__fastcall *)(LPBC, LPCITEMIDLIST *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pidl1) >= 0 )
    {
      pidl1 = 0LL;
      p_pidl1 = &pidl1;
      v21 = 0LL;
      v22 = 1;
      v11 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", ppbc, &v21, 0, 0LL) >= 0;
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl1);
      if ( v11 )
      {
        v12 = ILCombine(pidl1, v10);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v28,
          v12);
        v9 = v28;
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl1,
        0LL);
    }
    else
    {
      SafeRelease<IUpdatableItemSet>((IUnknown *)&ppbc);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  if ( !v9 )
  {
LABEL_21:
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
      (void **)&v28,
      (void **)pidlChild);
    v9 = v28;
  }
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  HiddenID = ILFindFirstHiddenID(ID);
  for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)v15 + *v15); ; HiddenID = ILNextHidden(v17, i) )
  {
    v17 = HiddenID;
    v28 = 0LL;
    if ( !HiddenID )
    {
      break;
    }
    v18 = ILAppendHiddenID(v9, HiddenID);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v28,
      v18);
    v9 = v28;
    if ( !v28 )
    {
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2678LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v28,
        0LL);
      goto LABEL_27;
    }
  }
  *a3 = v9;
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v28,
    0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidlParent,
    0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)pidlChild,
    0LL);
  return 0LL;
}
