/*
 * XREFs of ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56546130@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AdjustAppRectForCenterAlignedTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXPEAUtagRECT@@UMonitorInfo@@H@Z
 *     ?get@?$static_lazy@VSearchBoxOnTaskbarSearchAppPositionerTelemetry@@@details@wil@@QEAAPEAVSearchBoxOnTaskbarSearchAppPositionerTelemetry@@P6AXXZ@Z
 *     ?GetDefaultStartSearchAppPopupHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHW4EDGEUI_TRAYSTUCKPLACE@@UtagRECT@@H@Z
 *     ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUMonitorInfo@@@Z
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetSearchSize@@YA?AUSize@Foundation@Windows@winrt@@AEBUtagRECT@@H@Z
 *     ?IsEnabled@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SA_NE_K@Z
 *     ?LogMonitorData_@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@QEAAXUMonitorInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetAppRectAndClippingRegion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        RECT *a4,
        int a5,
        char a6)
{
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // zf
  char v16; // al
  int v17; // ecx
  int v18; // edx
  int v19; // ebx
  int DefaultStartSearchAppPopupHeight; // eax
  int v21; // esi
  char IsEnabled; // al
  SearchBoxOnTaskbarSearchAppPositioner *v23; // rcx
  int v24; // ebx
  int DefaultStartSearchAppWidth; // eax
  int v26; // ebx
  LONG v27; // eax
  __int64 v28; // rcx
  int v29; // r9d
  unsigned int v30; // eax
  __int64 v31; // rdx
  LONG v32; // eax
  LONG v33; // eax
  int v34; // eax
  int v35; // ecx
  __int32 v36; // ebx
  int v37; // esi
  int v38; // ebx
  __m128i si128; // xmm1
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  float v44[8]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v45; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A0h]
  __int128 v47; // [rsp+70h] [rbp-90h]
  __int128 v48; // [rsp+80h] [rbp-80h]
  __int128 v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-60h]
  RECT rcSrc2; // [rsp+B0h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v53; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v54; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v55; // [rsp+F0h] [rbp-10h]
  int nNumerator[4]; // [rsp+100h] [rbp+0h]
  __int128 v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+120h] [rbp+20h]
  tagRECT v59; // [rsp+130h] [rbp+30h] BYREF
  __m128i v60[3]; // [rsp+140h] [rbp+40h] BYREF
  int v61; // [rsp+170h] [rbp+70h]
  int v62; // [rsp+174h] [rbp+74h]
  __int64 v63; // [rsp+178h] [rbp+78h] BYREF
  __int128 v64; // [rsp+180h] [rbp+80h]
  tagRECT rcDst; // [rsp+190h] [rbp+90h] BYREF

  *(_QWORD *)v44 = a2;
  v62 = 0;
  memset_0(&v59, 0, 0x48uLL);
  v63 = 0LL;
  v64 = 0LL;
  (*(void (__fastcall **)(_QWORD, __m128i *, __int64))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), &v53, a3);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  if ( SearchBoxOnTaskbarSearchAppPositionerTelemetry::IsEnabled(v11) )
  {
    wil::details::static_lazy<SearchBoxOnTaskbarSearchAppPositionerTelemetry>::get(
      v12,
      (void (__cdecl *)())_lambda_c91fb1c26cc17dbc30d45b50c58914ed_::_lambda_invoker_cdecl_);
    v45 = v53;
    v46 = v54;
    v47 = v55;
    v48 = *(_OWORD *)nNumerator;
    v49 = v57;
    v50 = v58;
    SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogMonitorData_(v13, v45.m128i_i32);
  }
  if ( !a6 && !a5 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v15 = ((nNumerator[1] - 1) & 0xFFFFFFFD) == 0;
    }
    else
    {
      v15 = nNumerator[1] == 3;
    }
    if ( !v15 || (v16 = 1, !(_DWORD)v58) )
    {
      v16 = 0;
    }
    if ( v16 )
    {
      SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion(v14, a2, &v53, a4, v10);
      goto LABEL_64;
    }
  }
  rcSrc2.left = v53.m128i_i32[0];
  rcSrc2.top = DWORD1(v54);
  rcSrc2.right = v53.m128i_i32[2];
  rcSrc2.bottom = HIDWORD(v54);
  MulDiv(642, nNumerator[2], 96);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56546130>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56546130>::GetImpl'::`2'::impl) )
  {
    GetSearchSize(v44, &v54, nNumerator[2]);
    v17 = (int)v44[1];
    v18 = nNumerator[2];
  }
  else
  {
    *(_OWORD *)v44 = v54;
    v19 = nNumerator[2];
    DefaultStartSearchAppPopupHeight = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppPopupHeight(
                                         a1,
                                         nNumerator[1],
                                         (__int64)v44,
                                         nNumerator[2]);
    v18 = v19;
    v17 = DefaultStartSearchAppPopupHeight;
  }
  v21 = MulDiv(v17, v18, 96);
  if ( nNumerator[1] != -1 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
    v24 = nNumerator[2];
    if ( IsEnabled )
    {
      DefaultStartSearchAppWidth = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppWidth(
                                     v23,
                                     (const struct MonitorInfo *)&v53);
      v26 = MulDiv(DefaultStartSearchAppWidth, v24, 96);
      if ( v21 <= MulDiv(480, nNumerator[2], 96) )
      {
        v21 = MulDiv(480, nNumerator[2], 96);
      }
      if ( (nNumerator[1] & 0xFFFFFFFD) == 0 )
      {
        rcSrc2.top = v57 - MulDiv(6, nNumerator[2], 96);
        if ( nNumerator[1] )
        {
          v27 = DWORD2(v54) - v26;
        }
        else
        {
          v27 = v54;
        }
        rcSrc2.left = v27;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8))
          && !HIDWORD(v57) )
        {
          rcSrc2.top = v53.m128i_i32[1];
        }
        v29 = v21;
LABEL_46:
        v45 = v53;
        v46 = v54;
        v47 = v55;
        v48 = *(_OWORD *)nNumerator;
        v49 = v57;
        v50 = v58;
        SearchBoxOnTaskbarSearchAppPositioner::AdjustAppRectForCenterAlignedTaskbar(v28, &rcSrc2.left, &v45, v29);
        rcSrc2.right = v26 + rcSrc2.left;
        rcSrc2.bottom = v21 + rcSrc2.top;
        goto LABEL_47;
      }
      v30 = MulDiv(12, nNumerator[2], 96);
      v31 = v30;
      if ( v10 )
      {
        rcSrc2.left = v30 + DWORD1(v57) - v26;
      }
      else
      {
        rcSrc2.left = nNumerator[3] - v30;
      }
      if ( nNumerator[1] == 1 )
      {
        v32 = DWORD1(v54);
        goto LABEL_34;
      }
    }
    else
    {
      v34 = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppWidth(v23, (const struct MonitorInfo *)&v53);
      v26 = MulDiv(v34, v24, 96);
      if ( v21 <= MulDiv(480, nNumerator[2], 96) )
      {
        v21 = MulDiv(480, nNumerator[2], 96);
      }
      v35 = MulDiv(12, nNumerator[2], 96);
      if ( v10 )
      {
        rcSrc2.left = DWORD1(v57) + v35 - v26;
      }
      else
      {
        rcSrc2.left = nNumerator[3] - v35;
      }
    }
    v32 = HIDWORD(v54) - v21;
LABEL_34:
    rcSrc2.top = v32;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), v31)
      && !HIDWORD(v57) )
    {
      if ( v10 )
      {
        v33 = v53.m128i_i32[2] - v26;
      }
      else
      {
        v33 = v53.m128i_i32[0];
      }
      rcSrc2.left = v33;
    }
    v29 = v26;
    goto LABEL_46;
  }
LABEL_47:
  rcDst = 0LL;
  v36 = DWORD2(v57) + MulDiv(40, nNumerator[2], 96) - v57;
  if ( !IsRectEmpty(a4) && IntersectRect(&rcDst, a4, &rcSrc2) && v53.m128i_i32[3] - a4->bottom <= v36 )
  {
    OffsetRect(&rcSrc2, 0, a4->top - rcSrc2.bottom);
  }
  rcSrc1.left = v53.m128i_i32[0];
  rcSrc1.top = DWORD1(v54);
  rcSrc1.right = v53.m128i_i32[2];
  rcSrc1.bottom = HIDWORD(v54);
  v37 = MulDiv(0, nNumerator[2], 96);
  v38 = MulDiv(0, nNumerator[2], 96);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    goto LABEL_58;
  }
  if ( (nNumerator[1] & 0xFFFFFFFD) != 0 )
  {
    if ( nNumerator[1] == 1 )
    {
      rcSrc1.bottom -= v37;
LABEL_59:
      rcSrc1.left += v38;
      rcSrc1.right -= v38;
      goto LABEL_60;
    }
LABEL_58:
    rcSrc1.top += v37;
    goto LABEL_59;
  }
  rcSrc1.left = v54;
  rcSrc1.right = DWORD2(v54);
  rcSrc1.top = v37 + v53.m128i_i32[1];
  rcSrc1.bottom = v53.m128i_i32[3] - v37;
  if ( nNumerator[1] )
  {
    rcSrc1.left = v38 + v54;
  }
  else
  {
    rcSrc1.right = DWORD2(v54) - v38;
  }
LABEL_60:
  IntersectRect(&v59, &rcSrc1, &rcSrc2);
  v60[0].m128i_i64[0] = 0LL;
  v60[0].m128i_i32[2] = v59.right - v59.left;
  v60[0].m128i_i32[3] = v59.bottom - v59.top;
  memset(&v60[1], 0, 32);
  v61 = 0;
  if ( a5 == 1 )
  {
    si128 = 0LL;
    v60[0] = 0LL;
  }
  else
  {
    si128 = _mm_load_si128(v60);
  }
  *(tagRECT *)a2 = v59;
  *(__m128i *)(a2 + 16) = si128;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  v40 = *((_QWORD *)&v64 + 1);
  v41 = v64;
  v64 = 0uLL;
  v42 = v63;
  v63 = 0LL;
  *(_QWORD *)(a2 + 72) = v42;
  *(_QWORD *)(a2 + 80) = v41;
  *(_QWORD *)(a2 + 88) = v40;
LABEL_64:
  std::vector<Geometry::CRect>::_Tidy((__int64)&v63);
  return a2;
}
