/*
 * XREFs of ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x1804DC530
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1804DD8FC (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CDragVisual::SetDragStartRect(CDragVisual *this, struct tagRECT *a2)
{
  __int128 v2; // xmm0
  LONG bottom; // eax
  HWND v5; // rdx
  __int128 v6; // xmm1
  volatile int *v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-50h] BYREF
  CSwitchThumbnailFactory *v9[2]; // [rsp+40h] [rbp-40h] BYREF
  tagPOINT Points[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v11; // [rsp+60h] [rbp-20h] BYREF

  v2 = *((_OWORD *)this + 12);
  *((_BYTE *)this + 229) = 1;
  LODWORD(v8) = a2->left;
  *(_QWORD *)((char *)&v8 + 4) = *(_QWORD *)&a2->top;
  bottom = a2->bottom;
  v5 = (HWND)*((_QWORD *)this + 15);
  HIDWORD(v8) = bottom;
  v6 = v8;
  *((_OWORD *)this + 13) = v8;
  *(_OWORD *)&Points[0].x = v6;
  v11 = v2;
  MapWindowPoints(0LL, v5, Points, 2u);
  if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 64), (const struct Geometry::CRect *)Points)
    && *((_QWORD *)this + 10) )
  {
    *(_QWORD *)&v8 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v9, (__int64 *)&v8, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)&v8, v7);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 48LL))(*((_QWORD *)this + 11)) )
      (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**((_QWORD **)this + 11) + 40LL))(
        *((_QWORD *)this + 11),
        &v11,
        0LL,
        0LL);
    CDragVisual::_UpdateThumbnail((char *)this - 64, 3LL, 9LL, 0LL);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v9);
  }
}
