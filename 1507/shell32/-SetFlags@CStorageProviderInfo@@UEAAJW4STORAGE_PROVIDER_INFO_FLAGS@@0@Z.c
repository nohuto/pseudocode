/*
 * XREFs of ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x1800B3400
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004A5FC (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetFlags(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 104) = a3 & a2 | *(_DWORD *)(a1 + 104) & ~a2;
  return 0LL;
}
