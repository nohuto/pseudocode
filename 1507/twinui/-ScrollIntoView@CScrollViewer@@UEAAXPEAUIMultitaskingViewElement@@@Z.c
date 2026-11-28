/*
 * XREFs of ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x18009C430
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x18009C940 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x18009C9F0 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x18009CA30 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewer::ScrollIntoView(CScrollViewer *this, struct IMultitaskingViewElement *a2)
{
  bool (__fastcall *v4)(CScrollViewer *__hidden); // rbx
  bool IsHorizontal; // al
  __int64 (__fastcall *v6)(__m128i *, __int32 *); // rdi
  __int64 (__fastcall *v7)(struct IMultitaskingViewElement *, __int128 *); // rbx
  __int64 VisibleBounds; // rax
  __m128i *v9; // r15
  char *v10; // rsi
  __int64 (__fastcall *v11)(char *, _DWORD *); // rbx
  _DWORD *CoordinateMapping; // rax
  __m128i v13; // xmm0
  int v14; // edx
  int v15; // ecx
  __int32 *v16; // rax
  __int64 v17; // rbx
  _OWORD *v18; // r15
  _OWORD *(__fastcall *v19)(__int64, __int128 *); // r12
  __m128i *v20; // rax
  __m128i v21; // xmm0
  int v22; // edx
  int v23; // ecx
  int v24; // ecx
  int v25; // edx
  int v26; // eax
  __int32 *v27; // r8
  __int64 v28; // rax
  int v29; // edx
  __int32 v30; // [rsp+20h] [rbp-50h] BYREF
  __int32 v31; // [rsp+24h] [rbp-4Ch]
  _DWORD v32[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i v33; // [rsp+30h] [rbp-40h] BYREF
  __m128i v34; // [rsp+40h] [rbp-30h] BYREF
  __int128 v35; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)this + 96LL);
  if ( v4 == CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = v4(this);
  v6 = (__int64 (__fastcall *)(__m128i *, __int32 *))Geometry::CRect::GetVerticalSegment;
  if ( IsHorizontal )
    v6 = (__int64 (__fastcall *)(__m128i *, __int32 *))&Geometry::CRect::GetHorizontalSegment;
  v7 = *(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int128 *))(*(_QWORD *)a2 + 96LL);
  if ( (char *)v7 == (char *)IMultitaskingViewElement::GetVisibleBounds )
    VisibleBounds = IMultitaskingViewElement::GetVisibleBounds(a2, &v35);
  else
    VisibleBounds = v7(a2, &v35);
  v9 = (__m128i *)VisibleBounds;
  v10 = (char *)this - 200;
  v11 = *(__int64 (__fastcall **)(char *, _DWORD *))(*((_QWORD *)this - 25) + 120LL);
  if ( (char *)v11 == (char *)CScrollViewer::GetCoordinateMapping )
    CoordinateMapping = (_DWORD *)CScrollViewer::GetCoordinateMapping((char *)this - 200, v32);
  else
    CoordinateMapping = (_DWORD *)v11((char *)this - 200, v32);
  v13 = *v9;
  v33 = v13;
  v14 = -CoordinateMapping[1];
  v15 = -*CoordinateMapping;
  v33.m128i_i32[2] = v13.m128i_i32[2] - *CoordinateMapping;
  v33.m128i_i32[0] = v15 + _mm_cvtsi128_si32(v13);
  v33.m128i_i32[1] = v14 + v13.m128i_i32[1];
  v33.m128i_i32[3] = v14 + v13.m128i_i32[3];
  if ( (char *)v6 == (char *)Geometry::CRect::GetVerticalSegment )
  {
    v31 = v14 + v13.m128i_i32[3];
    v16 = &v30;
    v30 = v14 + v13.m128i_i32[1];
  }
  else
  {
    v16 = (__int32 *)v6(&v33, &v30);
  }
  v17 = *(_QWORD *)v16;
  v18 = (_OWORD *)*((_QWORD *)v10 + 30);
  v33.m128i_i64[0] = *(_QWORD *)v16;
  v19 = *(_OWORD *(__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 32LL);
  if ( v19 == CSwitchItemGrid::GetVisibleRect )
  {
    v20 = (__m128i *)&v35;
    v35 = v18[34];
  }
  else
  {
    v20 = (__m128i *)v19((__int64)v18, &v35);
  }
  v22 = *((_DWORD *)v10 + 12);
  v23 = -*((_DWORD *)v10 + 13);
  v34 = *v20;
  v21 = v34;
  v32[1] = v23;
  v32[0] = -v22;
  v34.m128i_i32[2] += v22;
  v24 = -v23;
  v34.m128i_i32[0] = v22 + _mm_cvtsi128_si32(v21);
  v25 = v24 + v34.m128i_i32[1];
  v26 = v24 + v34.m128i_i32[3];
  v34.m128i_i32[1] += v24;
  v34.m128i_i32[3] += v24;
  if ( (char *)v6 == (char *)Geometry::CRect::GetVerticalSegment )
  {
    v30 = v25;
    v27 = &v30;
    v31 = v26;
  }
  else
  {
    v27 = (__int32 *)v6(&v34, &v30);
  }
  if ( (int)v17 < *v27 || v33.m128i_i32[1] > (int)HIDWORD(*(_QWORD *)v27) )
  {
    v28 = HIDWORD(*(_QWORD *)v27);
    if ( v33.m128i_i32[1] <= (int)v28 )
    {
      if ( (int)v17 >= *v27 )
        return;
      v29 = *v27 + *((_DWORD *)this + 12) - v17;
    }
    else
    {
      v29 = v28 + *((_DWORD *)this + 12) - v33.m128i_i32[1];
    }
    CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 200), v29, 0);
  }
}
