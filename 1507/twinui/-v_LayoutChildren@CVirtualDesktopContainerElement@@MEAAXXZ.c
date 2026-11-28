/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ @ 0x1803A80F0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089D68 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x1803A6AB8 (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

void __fastcall CVirtualDesktopContainerElement::v_LayoutChildren(CVirtualDesktopContainerElement *this)
{
  volatile int *v2; // rdx
  LONG v3; // edx
  __int64 v4; // rdi
  __int64 v5; // rax
  int v6; // r8d
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  LONG left; // r9d
  int v13; // ecx
  int v14; // r15d
  LANGID ThreadUILanguage; // ax
  LONG v16; // ebx
  int v17; // eax
  LONG v18; // eax
  LONG v19; // ecx
  CMultitaskingViewElementBase **v20; // r14
  CMultitaskingViewElementBase **v21; // r12
  CMultitaskingViewElementBase *v22; // rbx
  volatile int *v23; // rdx
  CMultitaskingViewElementBase *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h] BYREF
  CSwitchThumbnailFactory *v26[2]; // [rsp+30h] [rbp-40h] BYREF
  LONG v27; // [rsp+40h] [rbp-30h] BYREF
  LONG top; // [rsp+44h] [rbp-2Ch]
  LONG v29; // [rsp+48h] [rbp-28h]
  LONG bottom; // [rsp+4Ch] [rbp-24h]
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 99) )
  {
    v24 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 29);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v26, (__int64 *)&v24, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v24, v2);
    v3 = *((_DWORD *)this + 13);
    v4 = *((_QWORD *)this + 10);
    v27 = *((_DWORD *)this + 12);
    v29 = v27 + 1;
    top = v3;
    bottom = v3 + 1;
    (*(void (__fastcall **)(__int64, LONG *, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, &v27, 0LL, 0LL);
    v5 = ***((_QWORD ***)this + 98);
    if ( *((_QWORD *)this + 99) == 1LL )
    {
      (*(void (__fastcall **)(_QWORD))(v5 + 144))(**((_QWORD **)this + 98));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(v5 + 136))(**((_QWORD **)this + 98));
      (*(void (__fastcall **)(char *, tagRECT *))(*((_QWORD *)this + 27) + 32LL))((char *)this + 216, &rc);
      InflateRect(&rc, -*((_DWORD *)this + 97), 0);
      rc.left += *((_DWORD *)this + 76);
      rc.right -= *((_DWORD *)this + 77);
      v6 = *((_DWORD *)this + 63);
      v7 = *((_DWORD *)this + 62);
      rc.top += *((_DWORD *)this + 78);
      v8 = v6 - *((_DWORD *)this + 61);
      v9 = v7 - *((_DWORD *)this + 60);
      v10 = *((_DWORD *)this + 80);
      rc.bottom -= *((_DWORD *)this + 79);
      v11 = MulDiv(v10, v9, v8);
      left = rc.left;
      v13 = *((_DWORD *)this + 81);
      v14 = v13 + v11;
      if ( (rc.right - rc.left) / 2 - (*((_DWORD *)this + 198) * (v13 + v11) - v13) / 2 + rc.left > rc.left )
        left = (rc.right - rc.left) / 2 - (*((_DWORD *)this + 198) * v14 - v13) / 2 + rc.left;
      top = rc.top;
      v27 = left;
      v29 = left + v11;
      bottom = rc.bottom;
      ThreadUILanguage = GetThreadUILanguage();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
      {
        v16 = v27 - *((_DWORD *)this + 97);
        v17 = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(this, *((_DWORD *)this + 198));
        v18 = v16 + v16 + v17 - v29;
        v19 = v18 - v27;
        v27 = v18;
        v29 += v19;
        v14 = -v14;
      }
      v20 = (CMultitaskingViewElementBase **)*((_QWORD *)this + 98);
      v21 = &v20[*((_QWORD *)this + 99)];
      while ( v20 != v21 )
      {
        v24 = *v20;
        v22 = v24;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
        (*(void (__fastcall **)(CMultitaskingViewElementBase *, LONG *))(*(_QWORD *)v22 + 104LL))(v22, &v27);
        v27 += v14;
        v29 += v14;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24, v23);
        ++v20;
      }
    }
    v25 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
      if ( (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>((__int64 *)this + 9, &v25) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 80LL))(v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v26);
  }
}
