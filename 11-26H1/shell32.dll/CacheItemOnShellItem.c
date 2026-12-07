/*
 * XREFs of ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z
 * Callers:
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CacheItemOnShellItem(struct IUnknown *a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppunk; // [rsp+28h] [rbp-30h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&ppunk, 0, sizeof(ppunk));
    if ( a2 )
    {
      ppunk.vt = 13;
      IUnknown_Set(&ppunk.punkVal, a2);
    }
    psi = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v3 >= 0 )
    {
      v3 = SHSetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppunk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
    PropVariantClear(&ppunk);
  }
  return (unsigned int)v3;
}
