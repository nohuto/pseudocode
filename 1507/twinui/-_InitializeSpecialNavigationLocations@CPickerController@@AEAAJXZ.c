/*
 * XREFs of ?_InitializeSpecialNavigationLocations@CPickerController@@AEAAJXZ @ 0x18041C7EC
 * Callers:
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

int __fastcall CPickerController::_InitializeSpecialNavigationLocations(CPickerController *this)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)((char *)this + 880);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 110);
  result = SHGetKnownFolderItem(
             &FOLDERID_Desktop,
             KF_FLAG_DONT_VERIFY,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppv);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
    result = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DONT_VERIFY,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)this + 82);
    if ( result >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 111);
      result = SHGetKnownFolderItem(
                 &FOLDERID_UsersLibraries,
                 KF_FLAG_DONT_VERIFY,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)this + 111);
      if ( result >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 112);
        result = SHGetKnownFolderItem(
                   &FOLDERID_NetworkFolder,
                   KF_FLAG_DONT_VERIFY,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)this + 112);
        if ( result >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 113);
          return SHGetKnownFolderItem(
                   &FOLDERID_HomeGroup,
                   KF_FLAG_DONT_VERIFY,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)this + 113);
        }
      }
    }
  }
  return result;
}
