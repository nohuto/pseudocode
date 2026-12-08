/*
 * XREFs of IPropertyStore_GetUInt32
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     ?SHIsAccountGuest@@YAHPEBG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_GetUInt32(struct IPropertyStore *a1, __int64 a2, ULONG *a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, PROPVARIANT *))lpVtbl->GetValue)(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
    {
      v5 = PropVariantToUInt32(&propvarIn, a3);
    }
    else
    {
      v5 = -2147023728;
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v5;
}
