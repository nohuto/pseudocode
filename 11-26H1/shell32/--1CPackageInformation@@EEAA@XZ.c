/*
 * XREFs of ??1CPackageInformation@@EEAA@XZ @ 0x180235950
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180393F30 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x180394F50 (-Release@CSecondaryTileFile@@QEAAKXZ.c)
 */

void __fastcall CPackageInformation::~CPackageInformation(CPackageInformation *this)
{
  unsigned int i; // esi
  void *v3; // rcx
  unsigned __int64 j; // rbx
  __int64 v5; // rax
  CSecondaryTileFile *v6; // rcx
  unsigned __int64 k; // rbx

  *(_QWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  *((_QWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
  for ( i = 0; i < *((_DWORD *)this + 52); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 25) + 24LL * i));
    SafeRelease<IUpdatableItemSet>((__int64 *)(*((_QWORD *)this + 25) + 8LL + 24LL * i));
  }
  FreeLibrary(*((HMODULE *)this + 38));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 30);
  v3 = (void *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  if ( *((_QWORD *)this + 18) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 19); ++j )
    {
      v5 = *((_QWORD *)this + 18);
      v6 = *(CSecondaryTileFile **)(v5 + 8 * j);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * j) = 0LL;
        CSecondaryTileFile::Release(v6);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 7);
  if ( *((_QWORD *)this + 3) )
  {
    for ( k = 0LL; k < *((_QWORD *)this + 4); ++k )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 3) + 8 * k));
    CoTaskMemFree(*((LPVOID *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
}
