/*
 * XREFs of ?_SetArraySizeInternal@CCellArray@@AEAAJAEBUCSize@Geometry@@AEBUCPoint@3@@Z @ 0x1805D3B44
 * Callers:
 *     ?SetArrayBounds@CCellArray@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1805D38E0 (-SetArrayBounds@CCellArray@@UEAAJAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C99B8 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CCellArray::_SetArraySizeInternal(
        __m128i *this,
        const struct Geometry::CSize *a2,
        const struct Geometry::CPoint *a3)
{
  unsigned int v4; // edi
  int v7; // eax
  __m128i v8; // xmm1
  void *v9; // r15
  int v10; // eax
  int v11; // edx
  int v12; // ebp
  int v13; // r12d
  __int64 v14; // rax
  LPVOID v15; // rax
  int v17; // edx
  __int64 v18; // rcx
  LONG v19; // r9d
  __int64 v20; // rbx
  LONG v21; // r10d
  __int64 v22; // r15
  __int64 v23; // r12
  int v24; // r13d
  int v25; // r8d
  int v26; // r10d
  __int64 v27; // r11
  __int64 v28; // rax
  int v29; // r8d
  __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-68h]
  struct tagPOINT v32; // [rsp+24h] [rbp-64h] BYREF
  void *v33; // [rsp+30h] [rbp-58h]
  __int64 v34; // [rsp+38h] [rbp-50h]
  __m128i v35; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v37; // [rsp+A0h] [rbp+18h]
  LONG v38; // [rsp+A8h] [rbp+20h]

  v4 = 0;
  if ( *(int *)a3 < 0 )
    return 2147942487LL;
  v7 = *((_DWORD *)a3 + 1);
  if ( v7 < 0 )
    return 2147942487LL;
  v8 = this[1];
  v9 = (void *)this[2].m128i_i64[0];
  v10 = -v7;
  v11 = -*(_DWORD *)a3;
  v33 = v9;
  v12 = _mm_cvtsi128_si32(v8);
  v13 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 8));
  v35 = v8;
  v38 = v13;
  this[1].m128i_i32[3] += v10;
  this[1].m128i_i32[1] += v10;
  this[1].m128i_i32[0] += v11;
  this[1].m128i_i32[2] += v11;
  this[1].m128i_i32[2] = *(_DWORD *)a2 + this[1].m128i_i32[0];
  this[1].m128i_i32[3] = *((_DWORD *)a2 + 1) + this[1].m128i_i32[1];
  v31 = v12;
  v37 = v13 - v12;
  v14 = 16LL * *((_DWORD *)a2 + 1) * *(_DWORD *)a2;
  if ( !is_mul_ok(*((_DWORD *)a2 + 1) * *(_DWORD *)a2, 0x10uLL) )
    v14 = -1LL;
  v15 = operator new[]((DirectUI *)v14, (const struct std::nothrow_t *)&std::nothrow);
  this[2].m128i_i64[0] = (__int64)v15;
  if ( v15 )
  {
    v17 = 0;
    if ( *((_DWORD *)a2 + 1) * *(_DWORD *)a2 > 0 )
    {
      v18 = 0LL;
      do
      {
        ++v17;
        *(_OWORD *)(this[2].m128i_i64[0] + v18) = xmmword_1806BAE60;
        v18 += 16LL;
      }
      while ( v17 < *((_DWORD *)a2 + 1) * *(_DWORD *)a2 );
    }
    v19 = v35.m128i_i32[1];
    if ( v35.m128i_i32[1] < v35.m128i_i32[3] )
    {
      v20 = v35.m128i_i32[1];
      v34 = v13 - v12;
      do
      {
        v21 = v12;
        if ( v12 < v13 )
        {
          v32.y = v19;
          do
          {
            v22 = this[3].m128i_i32[0];
            v23 = this[3].m128i_i32[1];
            v32.x = v21;
            v24 = v22 + v21;
            if ( Geometry::CRect::Contains((Geometry::CRect *)&this[1], &v32) )
            {
              v28 = v27 + v22;
              v9 = v33;
              *(_OWORD *)(this[2].m128i_i64[0]
                        + 16
                        * ((v23 + v20 + *((int *)a3 + 1)) * (this[1].m128i_i32[2] - (__int64)this[1].m128i_i32[0])
                         + v28
                         + *(int *)a3)) = *((_OWORD *)v33 + v24 + v34 * v25);
            }
            else
            {
              v9 = v33;
              v29 = v24 + v37 * v25;
              v30 = *((_QWORD *)v33 + 2 * v29);
              if ( !v30 )
                v30 = *((_QWORD *)v33 + 2 * v29 + 1);
              if ( v30 )
                v4 = -2147467259;
            }
            v13 = v38;
            v21 = v26 + 1;
          }
          while ( v21 < v38 );
          v12 = v31;
        }
        ++v19;
        ++v20;
      }
      while ( v19 < v35.m128i_i32[3] );
    }
    CZeroInitNew::operator delete(v9);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarray.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
