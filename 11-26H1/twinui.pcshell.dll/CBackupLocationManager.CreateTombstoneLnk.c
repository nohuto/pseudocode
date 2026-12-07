/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ILAppendHiddenID@@YAPEFAU_ITEMIDLIST@@PEFAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     __security_check_cookie
 *     BindCtx_SetMode
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        PCWSTR *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST **a3)
{
  __int64 v6; // rdx
  int TombstoneShortcutLocation; // ebx
  int v8; // eax
  struct _ITEMIDLIST *v9; // rdi
  const ITEMIDLIST *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  LPITEMIDLIST v14; // rax
  ITEMIDLIST *v15; // rdx
  const struct _ITEMIDLIST *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _ITEMIDLIST *i; // r14
  const struct _HIDDENITEMID *v19; // rsi
  struct _ITEMIDLIST *v20; // rax
  void *p_pidlChild; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v24; // [rsp+40h] [rbp-C0h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST *v26; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidlChild; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST pidlParent; // [rsp+90h] [rbp-70h] BYREF
  IBindCtx *pbc; // [rsp+98h] [rbp-68h] BYREF
  LPCITEMIDLIST pidl1[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v32[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(pidl, pszPath) )
  {
    v6 = 3144LL;
LABEL_29:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_30;
  }
  memset_0(v32, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, (char *)v32);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 3148LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  *(_OWORD *)&FileOp.hwnd = 0LL;
  memset(&FileOp.fFlags, 0, 24);
  FileOp.wFunc = 2;
  FileOp.pFrom = pszPath;
  FileOp.pTo = v32;
  FileOp.fFlags = 1556;
  if ( SHFileOperationW(&FileOp) || FileOp.fAnyOperationsAborted )
  {
    v6 = 3155LL;
    goto LABEL_29;
  }
  v8 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v32);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3158LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v8);
  }
  pidlChild = 0LL;
  p_pidlChild = &pidlChild;
  ppidl = 0LL;
  v24 = 1;
  TombstoneShortcutLocation = SHILCreateFromPath(v32, &ppidl, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlChild);
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3161LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_26:
    wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidlChild,
      0LL);
    return (unsigned int)TombstoneShortcutLocation;
  }
  pidlParent = 0LL;
  p_pidlChild = &pidlParent;
  ppidl = 0LL;
  v24 = 1;
  TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlChild);
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3164LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_25:
    wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidlParent,
      0LL);
    goto LABEL_26;
  }
  v9 = 0LL;
  v26 = 0LL;
  v10 = ILFindChild(pidlParent, pidlChild);
  if ( !v10 )
  {
    goto LABEL_19;
  }
  pbc = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
  if ( (int)BindCtx_SetMode(v12, v11, &pbc) >= 0 )
  {
    pidl1[0] = 0LL;
    p_pidlChild = pidl1;
    ppidl = 0LL;
    v24 = 1;
    v13 = (unsigned int)SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >> 31;
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlChild);
    if ( (unsigned __int8)v13 != 1 )
    {
      v14 = ILCombine(pidl1[0], v10);
      wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v26,
        v14);
      v9 = v26;
    }
    wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)pidl1,
      0LL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
  if ( !v9 )
  {
LABEL_19:
    v15 = (ITEMIDLIST *)pidlChild;
    pidlChild = 0LL;
    wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v26,
      v15);
    v9 = v26;
  }
  ID = ILFindLastID(pidl);
  HiddenID = ILFindFirstHiddenID(ID);
  for ( i = (const struct _ITEMIDLIST *)((char *)ID + ID->mkid.cb);
        ;
        HiddenID = (const struct _HIDDENITEMID *)ILNextHidden(v19, i) )
  {
    v19 = HiddenID;
    v26 = 0LL;
    if ( !HiddenID )
    {
      break;
    }
    v20 = ILAppendHiddenID(v9, HiddenID);
    wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v26,
      v20);
    v9 = v26;
    if ( !v26 )
    {
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3194LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v26,
        0LL);
      goto LABEL_25;
    }
  }
  *a3 = v9;
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v26,
    0LL);
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidlParent,
    0LL);
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidlChild,
    0LL);
  return 0LL;
}
