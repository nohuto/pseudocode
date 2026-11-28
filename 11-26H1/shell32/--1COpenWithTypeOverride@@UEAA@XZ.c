/*
 * XREFs of ??1COpenWithTypeOverride@@UEAA@XZ @ 0x1802FDF1C
 * Callers:
 *     ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z @ 0x1802FE490 (--_ECOpenWithTypeOverride@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenWithTypeOverride::~COpenWithTypeOverride(COpenWithTypeOverride *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
