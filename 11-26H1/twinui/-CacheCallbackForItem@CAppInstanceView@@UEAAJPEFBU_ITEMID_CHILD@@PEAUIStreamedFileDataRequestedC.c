/*
 * XREFs of ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028B630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180284B84 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1802966B4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x180297328 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::CacheCallbackForItem(
        struct IShellFolder **this,
        const ITEMIDLIST *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  int updated; // ebx
  __int64 v7; // r9
  unsigned int v9; // [rsp+28h] [rbp-40h]
  unsigned __int8 v10[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+20h] BYREF

  updated = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)(this - 16));
  if ( updated >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    updated = DisplayNameOfAsString(this[19], a2, 0x8001u, (LPWSTR *)&pv);
    if ( updated >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      *(_QWORD *)v10 = a3;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)pv + v7) );
      updated = CByteHashTable::_AddUpdateItem(
                  (CByteHashTable *)(this + 35),
                  0,
                  (const unsigned __int8 *)pv,
                  2 * (int)v7 + 2,
                  v10,
                  v9,
                  (unsigned __int8 *)&v11,
                  8u);
      if ( updated >= 0 )
        (*(void (__fastcall **)(struct IStreamedFileDataRequestedCallback *))(*(_QWORD *)a3 + 8LL))(a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
