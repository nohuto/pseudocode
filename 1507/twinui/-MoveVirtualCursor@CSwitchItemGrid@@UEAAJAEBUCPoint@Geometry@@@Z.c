/*
 * XREFs of ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180394F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x1802EDE44 (-GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z.c)
 *     ??$As@UIMultitaskingViewGridElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180394710 (--$As@UIMultitaskingViewGridElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ?BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z @ 0x1803948EC (-BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z @ 0x1803A29A0 (-HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::MoveVirtualCursor(CSwitchItemGrid *this, const struct Geometry::CPoint *a2)
{
  char *v5; // r15
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  struct tagRECT v11; // xmm0
  int v12; // r8d
  struct IMultitaskingViewElement *v13; // r8
  volatile int *v14; // rsi
  ElementHelpers *v15; // rbx
  __int64 v16; // rax
  int v17; // r13d
  __int64 v18; // rdi
  __m128i v19; // xmm0
  int NearestEdgeToPointDistanceSquared; // eax
  volatile int *v21; // rdx
  CMultitaskingViewElementBase *v22; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-58h] BYREF
  int v24; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch]
  __m128i v26; // [rsp+38h] [rbp-48h] BYREF
  struct tagRECT v27; // [rsp+48h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v29[16]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( *((_QWORD *)this - 23) )
  {
    v5 = (char *)this - 200;
    (*(void (__fastcall **)(char *, int *))(*((_QWORD *)this - 25) + 120LL))((char *)this - 200, &v24);
    if ( !*((_BYTE *)this + 732) )
    {
      v6 = *((_QWORD *)this - 5);
      *((_BYTE *)this + 732) = 1;
      v7 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v6 + 88LL))(v6, &v27);
      v8 = (v7[3] - v7[1]) / 2;
      LODWORD(v23) = *v7 + (v7[2] - *v7) / 2;
      HIDWORD(v23) = v7[1] + v8;
      HIDWORD(v22) = HIDWORD(v23) - v25;
      LODWORD(v22) = v23 - v24;
      *(_QWORD *)((char *)this + 724) = v22;
    }
    v9 = MulDiv(*(_DWORD *)a2, *((_DWORD *)this - 36) - *((_DWORD *)this - 38), *((_DWORD *)this + 160));
    v10 = MulDiv(*((_DWORD *)a2 + 1), *((_DWORD *)this - 35) - *((_DWORD *)this - 37), *((_DWORD *)this + 161));
    v11 = (struct tagRECT)*((_OWORD *)this + 37);
    *((_DWORD *)this + 181) += v9;
    *((_DWORD *)this + 182) += v10;
    v27 = v11;
    Geometry::CPoint::BoundToRect((LONG *)this + 181, &v27);
    GridLayout::HitTestRow((CSwitchItemGrid *)((char *)this + 560), (CSwitchItemGrid *)((char *)this + 724), &v23);
    v12 = *((_DWORD *)this + 141);
    rc = *(tagRECT *)(*((_QWORD *)this + 76) + 56 * v23 + 8);
    InflateRect(&rc, 0, v12);
    Geometry::CPoint::BoundToRect((LONG *)this + 181, &rc);
    v14 = (volatile int *)*((_QWORD *)this - 24);
    v15 = 0LL;
    v16 = *((_QWORD *)this - 23);
    v17 = 0x7FFFFFFF;
    v22 = 0LL;
    *(_QWORD *)&v27.left = &v14[2 * v16];
    if ( v14 != *(volatile int **)&v27.left )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewGridElement>(v14, (__int64 *)&v23);
        v18 = *(_QWORD *)v14;
        v26.m128i_i64[0] = *(_QWORD *)((char *)this + 724);
        v26.m128i_i32[0] += v24;
        v26.m128i_i32[1] += v25;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v18 + 112LL))(v18, &v26) )
          break;
        v26 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v14 + 88LL))(*(_QWORD *)v14, v29);
        v19 = v26;
        v26.m128i_i32[2] -= v24;
        v26.m128i_i32[3] -= v25;
        v26.m128i_i32[1] -= v25;
        v26.m128i_i32[0] = _mm_cvtsi128_si32(v19) - v24;
        NearestEdgeToPointDistanceSquared = Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
                                              (Geometry::CRect *)&v26,
                                              (const struct tagPOINT *)((char *)this + 724));
        if ( NearestEdgeToPointDistanceSquared < v17 )
        {
          v17 = NearestEdgeToPointDistanceSquared;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v22, v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v14 += 2;
        if ( v14 == *(volatile int **)&v27.left )
          goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v22, v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_12:
      v15 = v22;
    }
    if ( !ElementHelpers::IsSameElement(v15, *((struct IMultitaskingViewElement **)this - 5), v13) )
      (*(void (__fastcall **)(char *, ElementHelpers *))(*(_QWORD *)v5 + 280LL))(v5, v15);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v22, v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1F2,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
