/*
 * XREFs of ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x1804DBDE0 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x1804DC530 (-SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z.c)
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x1804DC690 (-SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z.c)
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x1804DC900 (-SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z.c)
 *     ?SetWillTerminate@CDragVisual@@UEAAXXZ @ 0x1804DCB10 (-SetWillTerminate@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@YAJV_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804DA10C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbna.c)
 */

void __fastcall CDragVisual::_UpdateThumbnail(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        CSwitchThumbnailFactory *a5)
{
  volatile int *v9; // rdx
  CSwitchThumbnailFactory *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  CSwitchThumbnailFactory *v13; // [rsp+20h] [rbp-30h] BYREF
  CSwitchThumbnailFactory *v14[3]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  if ( *(_QWORD *)(a1 + 152) )
  {
    a5 = *(CSwitchThumbnailFactory **)(a1 + 112);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&a5);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v14, (__int64 *)&a5, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&a5, v9);
    if ( (a3 & 1) != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 24LL))(
        *(_QWORD *)(a1 + 152),
        a1 + 256,
        a2,
        0LL);
    v15 = 0LL;
    if ( (a4 & 1) != 0 )
    {
      v13 = *(CSwitchThumbnailFactory **)(a1 + 152);
      v10 = v13;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      a5 = v10;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&a5);
      if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e958541bef8753e58fe582e00e555c87_>(
                  (__int64 *)&a5,
                  v11,
                  &v15) < 0 )
      {
        (*(void (__fastcall **)(CSwitchThumbnailFactory *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL))(
          v10,
          0LL,
          0LL,
          0LL);
        a3 &= ~8u;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    if ( (a3 & 8) != 0
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 48LL))(*(_QWORD *)(a1 + 152))
      && *(_DWORD *)(a1 + 180) != 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 152) + 40LL))(
        *(_QWORD *)(a1 + 152),
        a1 + 256,
        a2,
        v15);
    }
    if ( (a3 & 2) != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 32LL))(
        *(_QWORD *)(a1 + 152),
        v12,
        a2,
        0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v14);
  }
}
