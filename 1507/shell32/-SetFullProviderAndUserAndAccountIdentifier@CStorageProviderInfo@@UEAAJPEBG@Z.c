/*
 * XREFs of ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800B3510
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004A5FC (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(
        LPVOID *this,
        const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 2,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
