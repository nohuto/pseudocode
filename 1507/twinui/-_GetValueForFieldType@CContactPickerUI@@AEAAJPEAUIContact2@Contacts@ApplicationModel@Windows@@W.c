/*
 * XREFs of ?_GetValueForFieldType@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@W4ContactFieldType@345@PEAPEAUHSTRING__@@@Z @ 0x1803F4BC8
 * Callers:
 *     ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F47F4 (-_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CContactPickerUI::_GetValueForFieldType(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v10 = a1;
  *a4 = 0LL;
  v6 = 0;
  if ( !a3 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v11);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v8 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, 0LL, &v10);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    goto LABEL_12;
  }
  if ( a3 == 1 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v11);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v10);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)v6;
}
