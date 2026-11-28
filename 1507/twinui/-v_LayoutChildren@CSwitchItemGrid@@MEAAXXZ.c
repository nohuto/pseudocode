/*
 * XREFs of ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180084B00 (-GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089D68 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x18009C300 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z @ 0x1800A2D20 (--0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z.c)
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800A3288 (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800A3B04 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800A3E70 (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800A4010 (-Reset@GridLayout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::v_LayoutChildren(CSwitchItemGrid *this)
{
  __int64 v1; // rbx
  int v3; // edx
  void (__fastcall *v4)(__int64, int *, _QWORD, _QWORD); // rdi
  int v5; // ecx
  int v6; // eax
  __int64 (__fastcall *v7)(CMultitaskingViewElementBase *, struct IObjectArray **); // rbx
  int Children; // eax
  __int64 v9; // rax
  int v10; // edi
  int v11; // ebx
  const struct Geometry::CSize *v12; // r14
  int v13; // esi
  int v14; // eax
  unsigned int v15; // ebx
  void (__fastcall *v16)(CScrollViewer *__hidden); // rdi
  struct IObjectArray *v17; // [rsp+30h] [rbp-D0h] BYREF
  CScrollViewer *v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[16]; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+5Ch] [rbp-A4h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  _BYTE v25[48]; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A4h] [rbp-5Ch]
  CEnumerableObjectCollection *v28; // [rsp+288h] [rbp+188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 13);
    v21 = *((_DWORD *)this + 12);
    v23 = v21 + 1;
    v22 = v3;
    v24 = v3 + 1;
    v4 = *(void (__fastcall **)(__int64, int *, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v4 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v1, &v21, 0LL, 0LL);
    else
      v4(v1, &v21, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this + 230) )
  {
    v17 = (struct IObjectArray *)*((_QWORD *)this + 106);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v20, &v17, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v17);
    v5 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
    v6 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
    v21 = 0;
    v22 = 0;
    v23 = v5;
    v24 = v6;
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v21) )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
      v7 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IObjectArray **))(*(_QWORD *)this + 56LL);
      if ( v7 == CMultitaskingViewElementBase::GetChildren )
        Children = CMultitaskingViewElementBase::GetChildren(this, &v17);
      else
        Children = v7(this, &v17);
      if ( Children >= 0 )
      {
        if ( *((_QWORD *)this + 102) )
          goto LABEL_13;
        GridLayoutFactory::GridLayoutFactory(
          (GridLayoutFactory *)v25,
          (CSwitchItemGrid *)((char *)this + 248),
          (CSwitchItemGrid *)((char *)this + 840),
          (const struct Geometry::CRect *)&v21,
          v17);
        v9 = GridLayoutFactory::_CalculateRowSize(v25, v19);
        v10 = v27;
        v11 = v26;
        v12 = (const struct Geometry::CSize *)v9;
        v13 = *(_DWORD *)(v9 + 4);
        GridLayout::Reset((CSwitchItemGrid *)((char *)this + 760));
        *((_DWORD *)this + 190) = v11;
        *((_DWORD *)this + 191) = v10;
        *((_DWORD *)this + 192) = v13;
        v14 = GridLayoutFactory::_AssignItemsToRows(
                (GridLayoutFactory *)v25,
                (CSwitchItemGrid *)((char *)this + 760),
                v12);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xBB,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
            (const char *)(unsigned int)v14);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
            (const char *)v15);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
        if ( *((_QWORD *)this + 102) )
LABEL_13:
          GridLayout::LayoutRows((CSwitchItemGrid *)((char *)this + 760), (const struct Geometry::CRect *)&v21);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
    }
    v18 = 0LL;
    if ( *((_QWORD *)this + 9)
      && (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>((char *)this + 72, &v18) >= 0 )
    {
      v16 = *(void (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v18 + 80LL);
      if ( v16 == CScrollViewer::UpdateViewport )
        CScrollViewer::UpdateViewport(v18);
      else
        v16(v18);
    }
    *((_BYTE *)this + 932) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v20);
  }
}
