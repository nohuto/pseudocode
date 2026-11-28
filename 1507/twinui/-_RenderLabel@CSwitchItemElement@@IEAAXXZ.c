/*
 * XREFs of ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x18008D7B8
 * Callers:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_74f09e33168e027a958b6b4dade44e34_@@@@UEAAXXZ @ 0x18007CE80 (-Run@-$ObservablePropertyCallback@V_lambda_74f09e33168e027a958b6b4dade44e34_@@@@UEAAXXZ.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_f0e63100b373ad76121173ae9915cc40_@@@@UEAAXXZ @ 0x1803930A0 (-Run@-$ObservablePropertyCallback@V_lambda_f0e63100b373ad76121173ae9915cc40_@@@@UEAAXXZ.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x180096810 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemElement::_RenderLabel(CSwitchItemElement *this)
{
  CDCompCustomPaintThumbnail *v2; // rbx
  int (*v3)(CDCompCustomPaintThumbnail *__hidden, void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64), __int64); // rdi
  CSwitchThumbnailFactory *v4[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 69);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v4, &v5, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v5);
  v2 = (CDCompCustomPaintThumbnail *)*((_QWORD *)this + 75);
  if ( v2 )
  {
    v5 = (__int64)this;
    v3 = *(int (**)(CDCompCustomPaintThumbnail *__hidden, void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64), __int64))(*(_QWORD *)v2 + 80LL);
    if ( v3 == CDCompCustomPaintThumbnail::CustomPaint )
      CDCompCustomPaintThumbnail::CustomPaint(
        v2,
        (void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_5e374b5271d84341527b3ce16e5319fe_,ID2D1DeviceContext *>,
        (__int64)&v5);
    else
      ((void (__fastcall *)(CDCompCustomPaintThumbnail *, __int64 (__fastcall *)(struct ID2D1DeviceContext *), __int64 *))v3)(
        v2,
        LambdaCustomPaintProc<_lambda_5e374b5271d84341527b3ce16e5319fe_,ID2D1DeviceContext *>,
        &v5);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v4);
}
