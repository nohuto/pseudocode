/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180015C00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x180015F50 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::GetWeakReference(
        __int64 a1,
        struct IUnknown *a2)
{
  signed __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 WeakReference; // rcx
  bool v8; // zf
  __int64 v9; // rax

  v4 = *(_QWORD *)(a1 + 72);
  a2->__vftable = 0LL;
  if ( v4 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference((Microsoft::WRL::Details *)(a1 - 8), a2);
    if ( !WeakReference )
      return 2147942414LL;
    while ( 1 )
    {
      *(_DWORD *)(WeakReference + 16) = v4;
      v9 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 72),
             (WeakReference >> 1) | 0x8000000000000000uLL,
             v4);
      v8 = v4 == v9;
      v4 = v9;
      if ( v8 )
        break;
      if ( v9 < 0 )
      {
        *(_QWORD *)WeakReference = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(WeakReference + 16) = -1073741823;
        *(_DWORD *)(WeakReference + 12) = -1073741823;
        operator delete((void *)WeakReference, (const struct std::nothrow_t *)0x20);
        goto LABEL_2;
      }
    }
    a2->__vftable = (IUnknown_vtbl *)WeakReference;
  }
  else
  {
LABEL_2:
    v5 = 2 * v4;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 12), (volatile int *)a2);
    a2->__vftable = (IUnknown_vtbl *)v5;
  }
  return 0LL;
}
