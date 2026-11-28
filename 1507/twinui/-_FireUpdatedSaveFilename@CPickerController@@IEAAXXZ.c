/*
 * XREFs of ?_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ @ 0x18041B410
 * Callers:
 *     ?OnFilenameChanged@CPickerController@@UEAAJXZ @ 0x180415F00 (-OnFilenameChanged@CPickerController@@UEAAJXZ.c)
 *     ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0 (-OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8 (-_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_F.c)
 *     ?_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z @ 0x18041E878 (-_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z @ 0x18041BC3C (-_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPickerController::_FireUpdatedSaveFilename(CPickerController *this)
{
  __int64 v2; // rdi
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v2 = *((_QWORD *)this + 83);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 136LL))(
           v2,
           &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
           &v3) >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)CPickerController::_GetSaveFileNameFromEditBox(this, 1LL, &pv) >= 0 )
        (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v3 + 24LL))(v3, pv);
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
}
