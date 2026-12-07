/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ
 * Callees:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetCurrentFallbackLocation(CPickerController *this, struct IShellItem **a2)
{
  KNOWNFOLDERID v3; // xmm0
  IBindCtx *v4; // rcx
  HRESULT v5; // ebx
  struct IShellItem *v7; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *ppv; // [rsp+38h] [rbp-28h] BYREF
  KNOWNFOLDERID rfid; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)this + 32) + 4LL) == 1 )
  {
    v3 = FOLDERID_PicturesLibrary;
  }
  else
  {
    v3 = FOLDERID_DocumentsLibrary;
  }
  rfid = v3;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv) >= 0
    && (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7),
        (int)CPickerController::_MapFolderToPreferredLocation(v4, ppv, &v7) >= 0)
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7),
        v5 = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v7),
        v5 >= 0) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    *a2 = v7;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
