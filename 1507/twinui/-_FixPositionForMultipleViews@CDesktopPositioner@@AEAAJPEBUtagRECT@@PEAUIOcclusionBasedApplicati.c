/*
 * XREFs of ?_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicationViewPosition@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800329E8
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495830 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagR.c)
 * Callees:
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x180032DD8 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1800784FC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180494458 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::_FixPositionForMultipleViews(
        CDesktopPositioner *this,
        const struct tagRECT *a2,
        struct IOcclusionBasedApplicationViewPosition *a3,
        struct IApplicationViewPosition **a4)
{
  struct IApplicationViewPosition *v5; // rdi
  unsigned int v8; // ebx
  unsigned __int64 v10; // xmm0_8
  int OffsetRectFromSize; // eax
  __int64 v12; // rdx
  int v13; // [rsp+28h] [rbp-89h]
  struct IOcclusionBasedApplicationViewPosition *v14; // [rsp+38h] [rbp-79h] BYREF
  struct tagSIZE v15; // [rsp+40h] [rbp-71h]
  _BYTE v16[44]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v17; // [rsp+78h] [rbp-39h] BYREF
  struct tagRECT v18; // [rsp+88h] [rbp-29h] BYREF
  __int64 v19; // [rsp+98h] [rbp-19h]
  int v20; // [rsp+A0h] [rbp-11h]
  __int64 v21; // [rsp+A8h] [rbp-9h]
  __int128 v22; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+Fh]
  __m128i v24; // [rsp+C8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v21 = -2LL;
  v5 = a3;
  *a4 = 0LL;
  v14 = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
  if ( a2
    && (*(int (__fastcall **)(struct IApplicationViewPosition *, __int128 *))(*(_QWORD *)v5 + 72LL))(v5, &v22) >= 0 )
  {
    memset_0(v16, 0, sizeof(v16));
    *(_DWORD *)v16 = 44;
    *(_OWORD *)&v16[4] = v22;
    *(_QWORD *)&v16[20] = v23;
    *(__m128i *)&v16[28] = v24;
    v17 = *(_OWORD *)v16;
    v18 = *(struct tagRECT *)&v16[16];
    v19 = *(__int64 *)((char *)v24.m128i_i64 + 4);
    v20 = _mm_cvtsi128_si32(_mm_srli_si128(v24, 12));
    v10 = _mm_srli_si128(v24, 8).m128i_u64[0];
    v15.cx = v10 - v24.m128i_i32[0];
    v15.cy = HIDWORD(v10) - v24.m128i_i32[1];
    OffsetRectFromSize = CDesktopPositioner::_GetOffsetRectFromSize(this, a2, a2, v15, (struct tagRECT *)&v18.bottom);
    v8 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v12 = 1092LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)OffsetRectFromSize,
        v13);
      goto LABEL_3;
    }
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v14);
    OffsetRectFromSize = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                           &v14,
                           &v17);
    v8 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v12 = 1093LL;
      goto LABEL_9;
    }
    v5 = v14;
  }
  v14 = 0LL;
  *a4 = v5;
  v8 = 0;
LABEL_3:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v14);
  return v8;
}
