/*
 * XREFs of ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x1803A5648
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x1803A53D0 (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B70 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HideDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4DB4 (--$HideDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJW4D.c)
 *     ??$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4F3C (--$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEB.c)
 *     _lambda_7796928df596cdcd5ac50bbbdd6a7664_::operator() @ 0x1803A522C (_lambda_7796928df596cdcd5ac50bbbdd6a7664_--operator().c)
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x1803A57F4 (-GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 */

void __fastcall ElementDragData::FinishDrag(__int64 a1, unsigned int a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-51h]
  __int128 v13; // [rsp+30h] [rbp-49h] BYREF
  CSwitchThumbnailFactory *v14[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v15[128]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  CSwitchThumbnailFactory *v17; // [rsp+E0h] [rbp+67h] BYREF
  int v18; // [rsp+F0h] [rbp+77h] BYREF
  int v19; // [rsp+F4h] [rbp+7Bh]
  __int64 v20; // [rsp+F8h] [rbp+7Fh] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 96),
    (wil::ActivityThreadWatcher *)v15);
  v17 = *(CSwitchThumbnailFactory **)(a1 + 16);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v14, (__int64 *)&v17, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v17, v4);
  v20 = a1;
  if ( a2 == -1 )
    a2 = 0;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
  v5 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 64) = 0;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 432LL))(v5, *(_QWORD *)(a1 + 24), a2);
  if ( *(_DWORD *)(a1 + 84) )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 200LL))(*(_QWORD *)(a1 + 40), a1 + 68);
  v11 = a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
  v12 = a2;
  if ( a2 == 1 )
  {
    v7 = ElementDragData::HideDragVisualCallback<_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(a1, v6, (__int64)&v11);
    if ( v7 < 0 )
    {
      v8 = 254LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
        (const char *)(unsigned int)v7);
      lambda_7796928df596cdcd5ac50bbbdd6a7664_::operator()((unsigned int *)&v11);
    }
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 48);
    v17 = 0LL;
    (*(void (__fastcall **)(__int64, CSwitchThumbnailFactory **))(*(_QWORD *)v9 + 40LL))(v9, &v17);
    v13 = 0LL;
    ElementDragData::GetDragSourceLocation((ElementDragData *)a1, (struct Geometry::CRect *)&v13);
    v18 = v13 + *(_DWORD *)(a1 + 56);
    v19 = DWORD1(v13) + *(_DWORD *)(a1 + 60);
    v7 = ElementDragData::MoveDragVisualCallback<_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(
           a1,
           (__int64)&v18,
           v10,
           (__int64)&v11);
    if ( v7 < 0 )
    {
      v8 = 272LL;
      goto LABEL_10;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
}
