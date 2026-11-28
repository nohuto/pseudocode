/*
 * XREFs of ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804176AC
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804180F0 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18041A3DC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     IShellItem_GetFindData @ 0x1804FD1F8 (IShellItem_GetFindData.c)
 */

__int64 __fastcall CFSTransfer::_GetItemDest(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        DWORD a3,
        struct IShellItem **a4)
{
  int Data; // ebx
  __int64 v9; // rcx
  const WCHAR *v10; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *ppv; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0LL;
  Data = -2147467259;
  if ( *((_QWORD *)this + 30) )
  {
    v9 = *((_QWORD *)this + 25);
    pbc = 0LL;
    if ( v9 )
    {
      Data = IShellItem_GetFindData(v9, &v14);
      if ( Data < 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pbc);
        return (unsigned int)Data;
      }
      v14.cFileName[0] = 0;
      v14.cAlternateFileName[0] = 0;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pbc);
    }
    else
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pbc);
      memset_0(&v14, 0, sizeof(v14));
      v14.dwFileAttributes = a3;
    }
    Data = _CreateFileSysBindCtx(0LL, &v14, &pbc);
    if ( Data >= 0 )
    {
      v10 = (const WCHAR *)*((_QWORD *)this + 31);
      if ( v10 && PathIsEqualOrSubFolder((const WCHAR *)0x19, v10) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
        Data = SHGetKnownFolderItem(
                 &FOLDERID_PublicDesktop,
                 KF_FLAG_DEFAULT,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppv);
        if ( Data >= 0 )
          Data = BindCtx_AddObjectParam((CThreadBindCtx *)pbc, L"Root For Relative Parse", ppv);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      }
      if ( Data >= 0 )
        Data = SHCreateItemFromRelativeName(
                 *((IShellItem **)this + 30),
                 a2,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)a4);
    }
    goto LABEL_14;
  }
  return (unsigned int)Data;
}
