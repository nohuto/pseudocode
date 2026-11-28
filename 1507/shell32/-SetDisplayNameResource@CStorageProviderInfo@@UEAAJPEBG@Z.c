/*
 * XREFs of ?SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800B3440
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004A5FC (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetDisplayNameResource(LPVOID *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 5,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
