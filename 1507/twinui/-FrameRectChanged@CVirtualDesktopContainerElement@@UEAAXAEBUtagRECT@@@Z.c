/*
 * XREFs of ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x1803A6C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180087070 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A65C0 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 */

void __fastcall CVirtualDesktopContainerElement::FrameRectChanged(
        CVirtualDesktopContainerElement *this,
        const struct tagRECT *a2)
{
  _OWORD *v2; // r12
  LONG top; // r9d
  LONG right; // r10d
  LONG bottom; // r11d
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  CMultitaskingViewElementBase **v11; // rsi
  CMultitaskingViewElementBase **v12; // r15
  int v13; // eax
  volatile int *v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  CMultitaskingViewElementBase *v18; // [rsp+68h] [rbp+38h] BYREF

  v2 = (_OWORD *)((char *)this + 32);
  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  LODWORD(v15) = a2->left;
  *(_QWORD *)((char *)&v15 + 4) = __PAIR64__(right, top);
  HIDWORD(v15) = bottom;
  if ( !Geometry::operator==((_DWORD *)this + 8, &v15) )
  {
    *(_QWORD *)&v15 = __PAIR64__(v8, v7);
    *((_QWORD *)&v15 + 1) = __PAIR64__(v10, v9);
    *v2 = v15;
    v11 = (CMultitaskingViewElementBase **)*((_QWORD *)this + 72);
    v12 = &v11[*((_QWORD *)this + 73)];
    while ( v11 != v12 )
    {
      v18 = *v11;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
      v17 = 0LL;
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(&v18, &v17);
      if ( v13 >= 0 )
        (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v17 + 32LL))(v17, v2);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x156,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v18, v14);
      ++v11;
    }
    CMultitaskingViewElementBase::_LayoutChildren((_QWORD *)this - 26, 0, 0LL);
  }
}
