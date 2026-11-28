/*
 * XREFs of ??$MakeAndInitialize@VCStoryboard@@V1@PEAUIDCompositionDevice@@AEAM@Details@WRL@Microsoft@@YAJPEAPEAVCStoryboard@@$$QEAPEAUIDCompositionDevice@@AEAM@Z @ 0x18055E44C
 * Callers:
 *     ??$MakeAndInitialize@VCStoryboard@@V1@PEAUIDCompositionDevice@@AEAM@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCStoryboard@@@WRL@Microsoft@@@012@$$QEAPEAUIDCompositionDevice@@AEAM@Z @ 0x18055E504 (--$MakeAndInitialize@VCStoryboard@@V1@PEAUIDCompositionDevice@@AEAM@Details@WRL@Microsoft@@YAJV-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CStoryboard@@QEAA@XZ @ 0x180561844 (--0CStoryboard@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStoryboard,CStoryboard,IDCompositionDevice *,float &>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  unsigned int v3; // edi
  void *v7; // rax
  CStoryboard *v8; // rax
  int v9; // xmm6_4
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v7;
  if ( v7 )
  {
    v8 = CStoryboard::CStoryboard((CStoryboard *)v7);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v13, (__int64)v8);
    v9 = *a3;
    v10 = v13;
    v11 = *a2;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(v13 + 32), v11);
    *(_DWORD *)(v10 + 16) = v9;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v3;
}
