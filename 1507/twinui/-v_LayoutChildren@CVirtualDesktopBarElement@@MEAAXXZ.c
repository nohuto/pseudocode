/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x180398C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIVirtualDesktopNewElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopNewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180397C74 (--$As@UIVirtualDesktopNewElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1803989D4 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopBarElement::v_LayoutChildren(CVirtualDesktopBarElement *this)
{
  volatile int *v2; // rdx
  int v3; // edx
  __int64 v4; // rdi
  int v5; // eax
  int v6; // r14d
  __m128i v7; // xmm6
  __int32 v8; // esi
  int v9; // eax
  __int64 v10; // rdx
  LANGID ThreadUILanguage; // ax
  __int32 v12; // r14d
  __int32 v13; // eax
  __int32 v14; // eax
  __int32 v15; // ecx
  __int64 v16; // rdi
  _DWORD v17[2]; // [rsp+28h] [rbp-39h] BYREF
  __int64 v18; // [rsp+30h] [rbp-31h] BYREF
  CSwitchThumbnailFactory *v19[2]; // [rsp+38h] [rbp-29h] BYREF
  __m128i v20; // [rsp+48h] [rbp-19h] BYREF
  CSwitchThumbnailFactory *v21; // [rsp+58h] [rbp-9h] BYREF
  int v22; // [rsp+60h] [rbp-1h]
  int v23; // [rsp+64h] [rbp+3h]
  __m128i v24; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v19, (__int64 *)&v21, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v21, v2);
  v3 = *((_DWORD *)this + 13);
  v4 = *((_QWORD *)this + 10);
  LODWORD(v21) = *((_DWORD *)this + 12);
  v22 = (_DWORD)v21 + 1;
  HIDWORD(v21) = v3;
  v23 = v3 + 1;
  (*(void (__fastcall **)(__int64, CSwitchThumbnailFactory **, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
    v4,
    &v21,
    0LL,
    0LL);
  CVirtualDesktopBarElement::_LayoutBackground(this);
  v5 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v20.m128i_i64[0] = 0LL;
  v6 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v17[0] = 0;
  v17[1] = 0;
  v18 = 0LL;
  v20.m128i_i64[1] = __PAIR64__(v5, v6);
  v7 = v20;
  v8 = _mm_srli_si128(v20, 8).m128i_i32[1];
  v9 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopNewElement>((_QWORD *)this + 93, &v18);
  if ( v9 < 0 )
  {
    v10 = 247LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v18 + 24LL))(v18, v17);
  if ( v9 < 0 )
  {
    v10 = 248LL;
    goto LABEL_3;
  }
  if ( v8 <= v17[0] )
    v8 = v17[0];
LABEL_8:
  v20.m128i_i32[0] = v20.m128i_i32[2] - v8;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v12 = v6 - v20.m128i_i32[2];
    v13 = v12 - v20.m128i_i32[0];
    v20.m128i_i32[0] = v12;
    v20.m128i_i32[2] += v13;
  }
  (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 93) + 104LL))(*((_QWORD *)this + 93), &v20);
  v14 = *((_DWORD *)this + 82);
  v15 = v20.m128i_i32[2] - v20.m128i_i32[0];
  v16 = *((_QWORD *)this + 92);
  v24 = v7;
  if ( v14 > v20.m128i_i32[2] - v20.m128i_i32[0] )
    v15 = v14;
  v24.m128i_i32[2] -= v15;
  v24.m128i_i32[0] = v15;
  (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v16 + 104LL))(v16, &v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v19);
}
