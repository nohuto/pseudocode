/*
 * XREFs of ??$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAVCContentTransform@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFSceneNode@@$$QEAV?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@012@@Z @ 0x18055DED4
 * Callers:
 *     ??$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@012@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFSceneNode@@$$QEAV?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@012@@Z @ 0x18055DF98 (--$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNo_ea_18055DF98.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CContentTransform@@QEAA@XZ @ 0x180562104 (--0CContentTransform@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPEAUIDCompositionTranslateTransform@@@Z @ 0x180562498 (-RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContentTransform,CContentTransform,IDCompositionDevice *,MBFSceneNode *,Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionTranslateTransform>>>(
        CContentTransform **a1,
        struct IDCompositionDevice **a2,
        const struct MBFSceneNode **a3,
        __int64 **a4)
{
  void *v8; // rax
  int v9; // ebx
  CContentTransform *v10; // rax
  __int64 *v11; // rbx
  CContentTransform *v12; // rsi
  void *v14; // [rsp+20h] [rbp-28h] BYREF
  CContentTransform *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v8 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  if ( v8 )
  {
    v10 = CContentTransform::CContentTransform((CContentTransform *)v8);
    v11 = *a4;
    v12 = v10;
    v14 = 0LL;
    v15 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v9 = CContentTransform::RuntimeClassInitialize(v12, *a2, *a3, (struct IDCompositionTranslateTransform **)v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
      v9 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}
