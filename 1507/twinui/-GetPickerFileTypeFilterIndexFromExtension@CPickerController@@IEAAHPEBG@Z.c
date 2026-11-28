/*
 * XREFs of ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1804150F8
 * Callers:
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 *     ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8 (-_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_F.c)
 *     ?_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z @ 0x18041E878 (-_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18042C0D0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18041C910 (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetPickerFileTypeFilterIndexFromExtension(
        CPickerController *this,
        const unsigned __int16 *a2)
{
  int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+80h] [rbp+50h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  v4 = -1;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 87) + 56LL))(*((_QWORD *)this + 87), &v11) >= 0 )
  {
    do
    {
      if ( v4 >= 0 || v5 >= v11 )
        break;
      v13 = 0LL;
      v6 = *((_QWORD *)this + 87);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v13);
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        v8 = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v12);
        if ( v7 >= 0 && (unsigned __int8)CPickerController::_IsExtensionInExtensionVector(v9, v12, a2) )
          v4 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return (unsigned int)v4;
}
