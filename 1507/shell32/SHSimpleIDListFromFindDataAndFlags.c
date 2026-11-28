/*
 * XREFs of SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800488B0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x180147BA0 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FA934 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180209A90 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x18020C4AC (IUnknown_GetFolderTargetIDList.c)
 *     SHSimpleIDListFromPath @ 0x18020F010 (SHSimpleIDListFromPath.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B61B0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803D422C (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803D6420 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803F6610 (-GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803F7980 (-Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804643A0 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180480658 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHSimpleIDListFromFindDataAndFlags(
        LPCWSTR psz,
        const struct _WIN32_FIND_DATAW *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // esi
  struct IBindCtx *v7; // r14
  struct IBindCtx *v8; // rbx
  __int64 v9; // r12
  int v11; // eax
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-38h] BYREF
  struct IBindCtx *v14; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  struct IBindCtx *v17; // [rsp+68h] [rbp-18h]

  *a4 = 0LL;
  if ( *psz )
  {
    v6 = _CreateFileSysBindCtx(0LL, a2, &v14);
    if ( v6 >= 0 )
    {
      v7 = v14;
      *a4 = 0LL;
      v6 = SHStrDupW(psz, &ppwsz);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        v6 = STORAGE_SHGetDesktopFolderWorker(&v16);
        if ( v6 >= 0 )
        {
          v8 = 0LL;
          v17 = 0LL;
          if ( !v7 )
          {
            v11 = BindCtx_CreateWithObjectParam(L"Parse Translate Aliases", 0LL);
            v8 = v17;
            v6 = v11;
            v7 = v17;
          }
          if ( v6 >= 0 )
          {
            v9 = v16;
            LODWORD(v17) = 0;
            phwnd = 0LL;
            if ( v7
              && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, IUnknown **))v7->lpVtbl->GetObjectParam)(
                   v7,
                   L"UI During Binding",
                   &punk) >= 0 )
            {
              IUnknown_GetWindow(punk, &phwnd);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            v6 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, LPWSTR, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   phwnd,
                   v7,
                   ppwsz,
                   0LL,
                   a4,
                   0LL);
          }
          if ( v8 )
            ((void (__fastcall *)(struct IBindCtx *))v8->lpVtbl->Release)(v8);
        }
        CoTaskMemFree(ppwsz);
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      ((void (__fastcall *)(struct IBindCtx *))v14->lpVtbl->Release)(v14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
