/*
 * XREFs of ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callers:
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTargetDirtyBase<8>::AddDirtyRects(__int64 a1, _QWORD *a2)
{
  D2D_RECT_F *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  const __m128i *v7; // rdi
  const __m128i *v8; // rsi
  float v9; // xmm8_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  float v12; // xmm9_4
  __m128i v13; // xmm0
  float v14; // xmm1_4
  float v15; // xmm3_4
  float v16; // xmm2_4
  __m128i v17; // [rsp+20h] [rbp-68h] BYREF

  if ( !*(_BYTE *)(a1 + 1856) )
  {
    v4 = (D2D_RECT_F *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
    v7 = (const __m128i *)a2[1];
    v8 = &v7[*a2];
    v17 = *(__m128i *)v4;
    if ( v7 != v8 )
    {
      v9 = *(float *)&v17.m128i_i32[3];
      v10 = *(float *)&v17.m128i_i32[2];
      v11 = *(float *)&v17.m128i_i32[1];
      v12 = *(float *)v17.m128i_i32;
      do
      {
        v13 = _mm_loadu_si128(v7);
        v17 = v13;
        if ( v12 > *(float *)v13.m128i_i32 )
        {
          *(float *)v13.m128i_i32 = v12;
          *(float *)v17.m128i_i32 = v12;
        }
        v14 = *(float *)&v17.m128i_i32[1];
        if ( v11 > *(float *)&v17.m128i_i32[1] )
        {
          *(float *)&v17.m128i_i32[1] = v11;
          v14 = v11;
        }
        v15 = *(float *)&v17.m128i_i32[2];
        if ( *(float *)&v17.m128i_i32[2] > v10 )
        {
          *(float *)&v17.m128i_i32[2] = v10;
          v15 = v10;
        }
        v16 = *(float *)&v17.m128i_i32[3];
        if ( *(float *)&v17.m128i_i32[3] > v9 )
        {
          *(float *)&v17.m128i_i32[3] = v9;
          v16 = v9;
        }
        if ( v15 > *(float *)v13.m128i_i32 && v16 > v14 )
        {
          CMergedRectBase<8>::Add((unsigned int *)(a1 + 16), (D2D_RECT_F *)&v17, v5, v6);
          if ( *(_QWORD *)(a1 + 464) )
          {
            (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)a1 + 8LL))(a1, &v17);
          }
          *(_BYTE *)(a1 + 1857) = 1;
        }
        ++v7;
      }
      while ( v7 != v8 );
    }
  }
}
