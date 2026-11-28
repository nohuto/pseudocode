/*
 * XREFs of ??1?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAA@XZ @ 0x18029F674
 * Callers:
 *     ??_G?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@UEAAPEAXI@Z @ 0x18029FAC0 (--_G-$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::~CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(a1);
}
