/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x18037CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803758B4 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemCollection(__int64 a1, int a2, struct IUnknown *a3)
{
  struct IUnknown v3; // rax
  int v7; // ebp
  IUnknown **v8; // r14
  struct IUnknown *v9; // rcx
  __int64 *v10; // rdi
  _DWORD *v11; // rsi
  __int64 v12; // rax
  int v13; // eax
  IUnknown *v14; // r13
  IUnknown *v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  int v18; // [rsp+28h] [rbp-50h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v19 = a2;
  v3.lpVtbl = a3->lpVtbl;
  v18 = 0;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v3.lpVtbl[2].QueryInterface)(a3, &v18);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = (IUnknown **)(a1 + 112);
  v9 = *(struct IUnknown **)(a1 + 112);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 260) == v18 && a2 == *(_DWORD *)(a1 + 248) && SHIsSameObject(v9, a3) )
      return (unsigned int)v7;
  }
  if ( !*v8 )
  {
    v10 = (__int64 *)(a1 + 120);
    v11 = (_DWORD *)(a1 + 108);
LABEL_12:
    v14 = *v8;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
      (__int64 *)(a1 + 112),
      (__int64)a3);
    *(_DWORD *)(a1 + 260) = v18;
    v17 = a1 - 64;
    *(_DWORD *)(a1 + 248) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
           v10,
           &v17,
           &v19);
    if ( v7 >= 0 )
    {
      v15 = *(IUnknown **)(a1 + 64);
      if ( v15 )
        IUnknown_SetSite(*v8, v15);
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))(*v8)->lpVtbl[4].Release)(*v8, *v10, v11);
      if ( v7 >= 0 )
      {
        if ( v14 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*v10 + 24LL))(
            *v10,
            *(unsigned int *)(a1 + 260),
            0LL);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      }
    }
    return (unsigned int)v7;
  }
  IUnknown_SetSite(*v8, 0LL);
  v10 = (__int64 *)(a1 + 120);
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 48) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
  }
  v11 = (_DWORD *)(a1 + 108);
  if ( !*(_DWORD *)(a1 + 108) )
    goto LABEL_12;
  v13 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->lpVtbl[5].QueryInterface)(*v8);
  *v11 = 0;
  v7 = v13;
  if ( v13 >= 0 )
    goto LABEL_12;
  return (unsigned int)v7;
}
