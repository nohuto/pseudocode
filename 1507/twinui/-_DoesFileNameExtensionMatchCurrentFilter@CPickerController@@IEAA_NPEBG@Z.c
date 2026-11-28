/*
 * XREFs of ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18041B130
 * Callers:
 *     ?_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z @ 0x18041BC3C (-_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180423954 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18041C910 (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CPickerController::_DoesFileNameExtensionMatchCurrentFilter(CPickerController *this, const WCHAR *a2)
{
  char IsExtensionInExtensionVector; // si
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v10[1] = -2LL;
  IsExtensionInExtensionVector = 0;
  ExtensionW = PathFindExtensionW(a2);
  v5 = ExtensionW;
  if ( ExtensionW
    && *ExtensionW
    && (*(int (__fastcall **)(CPickerController *, unsigned int *))(*(_QWORD *)this + 80LL))(this, &v11) >= 0 )
  {
    v10[0] = 0LL;
    v6 = *((_QWORD *)this + 87);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v11, v10) >= 0 )
    {
      v12 = 0LL;
      v7 = v10[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v12) >= 0 )
        IsExtensionInExtensionVector = CPickerController::_IsExtensionInExtensionVector(v8, v12, v5 + 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  }
  return IsExtensionInExtensionVector;
}
