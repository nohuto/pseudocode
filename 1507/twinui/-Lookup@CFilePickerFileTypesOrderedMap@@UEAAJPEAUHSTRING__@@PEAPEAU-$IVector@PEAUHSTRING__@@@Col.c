/*
 * XREFs of ?Lookup@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180409390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z @ 0x18040D4D8 (-_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerFileTypesOrderedMap::Lookup(__int64 a1, HSTRING a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = CFilePickerFileTypesOrderedMap::_LookupValue((CFilePickerFileTypesOrderedMap *)(a1 - 16), a2, &v8);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v6 = *(_QWORD *)(a1 + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v8, &v9);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v5;
}
