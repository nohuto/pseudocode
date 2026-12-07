/*
 * XREFs of _GetIdListForShellItem
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetIdListForShellItem(struct IShellItem *a1, LPITEMIDLIST *ppidl, bool *a3)
{
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  HRESULT UnaliasedItem; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v11[8]; // [rsp+28h] [rbp-20h] BYREF

  *ppidl = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  UnaliasedItem = GetUnaliasedItem(a1, v6, v7, (void **)&punk);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, ppidl);
    if ( UnaliasedItem >= 0 )
    {
      if ( a3 )
      {
        v11[0] = 0;
        *a3 = ((unsigned int (__fastcall *)(IUnknown *, __int64, _DWORD *))punk->lpVtbl[2].QueryInterface)(
                punk,
                0x40000000LL,
                v11) == 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)UnaliasedItem;
}
