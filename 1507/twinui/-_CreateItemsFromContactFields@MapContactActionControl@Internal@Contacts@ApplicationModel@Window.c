/*
 * XREFs of ?_CreateItemsFromContactFields@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@@YAJPEAU?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@Z @ 0x180239904 (--$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_c0a9a3ac73d2246.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r14
  int v9; // ebx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a2 + 96LL))(a2, &a5);
  if ( v9 >= 0 )
  {
    v11[0] = a1;
    v11[1] = a3;
    v9 = IterateOverVector<Windows::ApplicationModel::Contacts::ContactAddress,_lambda_c0a9a3ac73d22463bb83543fd5204982_>(
           (__int64)a5,
           (__int64)v11);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v9;
}
