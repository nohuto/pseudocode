/*
 * XREFs of ?_ReorderItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactPreferenceManager@2345@@Z @ 0x1802401CC
 * Callers:
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023E340 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_ReorderItems(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *a2)
{
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 56LL))(
         *((_QWORD *)this + 10),
         &v10);
  if ( v4 >= 0 && v10 > 1 )
  {
    v8[0] = 0LL;
    v5 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, v8);
    if ( v4 >= 0
      && (*(int (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *, _QWORD, __int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(
           a2,
           *((_QWORD *)this + 7),
           v8[0],
           &v9) >= 0
      && v9 )
    {
      v11 = 0LL;
      v6 = *((_QWORD *)this + 10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v9, &v11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), v9);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 10) + 88LL))(
                 *((_QWORD *)this + 10),
                 0LL,
                 v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  return (unsigned int)v4;
}
