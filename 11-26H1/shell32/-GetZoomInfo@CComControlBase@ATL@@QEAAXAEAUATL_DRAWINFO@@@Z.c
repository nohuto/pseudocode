/*
 * XREFs of ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804E96D0
 * Callers:
 *     ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804EA920 (-OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     ?AtlHiMetricToPixel@ATL@@YAXPEBUtagSIZE@@PEAU2@@Z @ 0x1804E70B0 (-AtlHiMetricToPixel@ATL@@YAXPEBUtagSIZE@@PEAU2@@Z.c)
 */

void __fastcall ATL::CComControlBase::GetZoomInfo(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  __int64 v3; // rdi
  struct tagSIZE v4; // rax
  bool v5; // zf
  LONG cy; // ecx
  __m128i v7; // xmm1
  int v8; // r8d
  int v9; // edx
  struct tagSIZE v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a2 + 5);
  if ( (*((_DWORD *)this + 26) & 0x1000) != 0 )
    v4 = (struct tagSIZE)*((_QWORD *)this + 7);
  else
    v4 = (struct tagSIZE)*((_QWORD *)this + 8);
  v5 = *((_DWORD *)a2 + 16) == 0;
  v10 = v4;
  if ( v5 )
  {
    ATL::AtlHiMetricToPixel(&v10, &v10);
    v4.cx = v10.cx;
  }
  cy = v10.cy;
  v7 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)(v3 + 8)), _mm_loadl_epi64((const __m128i *)v3));
  v8 = _mm_cvtsi128_si32(v7);
  v9 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
  *(_QWORD *)((char *)a2 + 68) = v7.m128i_i64[0];
  *((_DWORD *)a2 + 19) = v4.cx;
  *((_DWORD *)a2 + 20) = cy;
  if ( v4.cx && cy && v8 && v9 )
  {
    if ( v8 != v4.cx || v9 != cy )
    {
      *((_DWORD *)a2 + 15) = 1;
      return;
    }
  }
  else
  {
    *((_DWORD *)a2 + 20) = 1;
    *((_DWORD *)a2 + 19) = 1;
    *((_DWORD *)a2 + 18) = 1;
    *((_DWORD *)a2 + 17) = 1;
  }
  *((_DWORD *)a2 + 15) = 0;
}
