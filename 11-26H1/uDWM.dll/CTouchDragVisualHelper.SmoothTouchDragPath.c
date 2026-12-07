/*
 * XREFs of ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?Add@CTouchDragVisualHelper@@SA?AUD2D_VECTOR_2F@@PEBU2@0@Z
 *     ?GetMidPoint@CTouchDragVisualHelper@@CA?AUTOUCH_DRAG_POINT@@PEBU2@0@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CTouchDragVisualHelper@@SA?AUD2D_VECTOR_2F@@PEBU2@M@Z
 *     ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_2F@@@Z
 *     ?Reset@?$DynArray@PEAVCWindowData@@$0A@@@QEAAXH@Z
 *     __security_check_cookie
 */

void __fastcall CTouchDragVisualHelper::SmoothTouchDragPath(__int64 *a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 i; // rbx
  __int64 v6; // r9
  __int64 v7; // rax
  __int128 *v8; // r8
  __int128 v9; // xmm0
  __m128i v10; // xmm2
  __int64 v11; // r9
  struct D2D_VECTOR_2F *v12; // rdx
  __int128 v13; // xmm0
  __int64 v14; // r8
  __int64 v15; // rax
  __m128i v16; // xmm3
  int v17; // r15d
  float v18; // xmm7_4
  float v19; // xmm9_4
  float v20; // xmm6_4
  double v21; // xmm1_8
  double v22; // xmm2_8
  float v23; // xmm5_4
  struct D2D_VECTOR_2F v24; // rax
  __int64 v25; // xmm4_8
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned int v28; // r8d
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 MidPoint; // rax
  int v32; // eax
  __int128 v33; // xmm0
  struct D2D_VECTOR_2F *v34; // rax
  __int64 v35; // rax
  __int128 v36; // xmm1
  signed __int32 v37; // eax
  __int64 v38; // rcx
  struct D2D_VECTOR_2F v39; // rax
  __int64 v40; // rdx
  __int128 v41; // xmm0
  int v42; // eax
  struct D2D_VECTOR_2F v43; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_VECTOR_2F v44; // [rsp+40h] [rbp-C8h] BYREF
  struct D2D_VECTOR_2F v45; // [rsp+48h] [rbp-C0h] BYREF
  struct D2D_VECTOR_2F v46[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v47[3]; // [rsp+68h] [rbp-A0h] BYREF
  int v48; // [rsp+80h] [rbp-88h]
  struct D2D_VECTOR_2F v49[2]; // [rsp+88h] [rbp-80h] BYREF
  FLOAT v50; // [rsp+98h] [rbp-70h]
  struct D2D_VECTOR_2F v51[2]; // [rsp+A0h] [rbp-68h] BYREF
  int v52; // [rsp+B0h] [rbp-58h]
  struct D2D_VECTOR_2F v53[2]; // [rsp+B8h] [rbp-50h] BYREF
  FLOAT x; // [rsp+C8h] [rbp-40h]

  v2 = *((_DWORD *)a1 + 6);
  DynArray<CWindowData *,0>::Reset(a2);
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 2) )
  {
    v6 = *a1;
    if ( (int)i + 4 > v2 )
    {
      if ( (_DWORD)i )
      {
        MidPoint = CTouchDragVisualHelper::GetMidPoint((__int64)v49, v6 + 20 * i, v6 + 20LL * (unsigned int)(i + 1));
        v10 = *(__m128i *)MidPoint;
        v32 = *(_DWORD *)(MidPoint + 16);
      }
      else
      {
        v10 = *(__m128i *)v6;
        v32 = *(_DWORD *)(v6 + 16);
      }
      v48 = v32;
      *(__m128i *)&v47[1] = v10;
      v33 = *(_OWORD *)(v6 + 20LL * (unsigned int)(i + 1));
      v52 = *(_DWORD *)(v6 + 20LL * (unsigned int)(i + 1) + 16);
      *(_OWORD *)&v51[0].x = v33;
      if ( (int)i + 3 <= v2 )
      {
        v34 = (struct D2D_VECTOR_2F *)(v6 + 20LL * (unsigned int)(i + 2));
      }
      else
      {
        v34 = v51;
      }
      v16 = *(__m128i *)&v34->x;
      x = v34[2].x;
      *(__m128i *)&v53[0].x = v16;
      v35 = CTouchDragVisualHelper::GetMidPoint((__int64)v49, (__int64)v51, (__int64)v53);
      LODWORD(i) = v2;
      v36 = *(_OWORD *)v35;
      LODWORD(v47[0]) = *(_DWORD *)(v35 + 16);
      *(_OWORD *)&v46[1].x = v36;
    }
    else
    {
      if ( (_DWORD)i )
      {
        v7 = CTouchDragVisualHelper::GetMidPoint((__int64)v49, v6 + 20 * i, v6 + 20LL * (unsigned int)(i + 1));
        v9 = *v8;
        v10 = *(__m128i *)v7;
        v48 = *(_DWORD *)(v7 + 16);
        v52 = *((_DWORD *)v8 + 4);
        *(_OWORD *)&v51[0].x = v9;
        v12 = (struct D2D_VECTOR_2F *)(v11 + 20LL * (unsigned int)(i + 2));
        v13 = *(_OWORD *)&v12->x;
        *(FLOAT *)v47 = v12[2].x;
        v14 = v11 + 20LL * (unsigned int)(i + 3);
      }
      else
      {
        v14 = v6 + 60;
        v41 = *(_OWORD *)(v6 + 20);
        v48 = *(_DWORD *)(v6 + 16);
        v12 = &v46[1];
        v10 = *(__m128i *)v6;
        v52 = *(_DWORD *)(v6 + 36);
        v42 = *(_DWORD *)(v6 + 56);
        *(_OWORD *)&v51[0].x = v41;
        LODWORD(v47[0]) = v42;
        v13 = *(_OWORD *)(v6 + 40);
      }
      *(__m128i *)&v47[1] = v10;
      *(_OWORD *)&v46[1].x = v13;
      v15 = CTouchDragVisualHelper::GetMidPoint((__int64)v49, (__int64)v12, v14);
      v16 = *(__m128i *)v15;
      x = *(float *)(v15 + 16);
      *(__m128i *)&v53[0].x = v16;
    }
    v17 = _mm_cvtsi128_si32(v16);
    v18 = 0.0;
    v19 = (float)(_mm_cvtsi128_si32(v10) - v17);
    do
    {
      v49[0].x = 0.0;
      v20 = 1.0 - v18;
      v46[0] = CTouchDragVisualHelper::Multiply(
                 (const struct D2D_VECTOR_2F *)((char *)&v47[1] + 4),
                 COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)(v20 * v20) * v20)));
      v43 = CTouchDragVisualHelper::Multiply(
              (struct D2D_VECTOR_2F *)&v51[0].y,
              COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)((float)(v20 * 3.0) * v20) * v18)));
      v45 = CTouchDragVisualHelper::Multiply(
              (struct D2D_VECTOR_2F *)&v46[1].y,
              COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)((float)((float)(1.0 - v18) * 3.0) * v18) * v18)));
      HIDWORD(v21) = 0;
      *(float *)&v21 = (float)(v18 * v18) * v18;
      v44 = CTouchDragVisualHelper::Multiply((struct D2D_VECTOR_2F *)&v53[0].y, v21);
      v43 = CTouchDragVisualHelper::Add(v46, &v43);
      v43 = CTouchDragVisualHelper::Add(&v43, &v45);
      CTouchDragVisualHelper::Add(&v43, &v44);
      HIDWORD(v22) = 0;
      HIDWORD(v21) = 0;
      *(float *)&v21 = (float)((float)(v18 - 1.0) * 3.0) * (float)(1.0 - v18);
      v46[0] = CTouchDragVisualHelper::Multiply((const struct D2D_VECTOR_2F *)((char *)&v47[1] + 4), v21);
      *(float *)&v22 = (float)((float)((float)((float)(v18 - 1.0) + (float)(v18 - 1.0)) * v18) + v23) * 3.0;
      v43 = CTouchDragVisualHelper::Multiply((struct D2D_VECTOR_2F *)&v51[0].y, v22);
      HIDWORD(v21) = 0;
      v45 = CTouchDragVisualHelper::Multiply(
              (struct D2D_VECTOR_2F *)&v46[1].y,
              COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)((float)((float)(v20 + v20) * v18)
                                                                        - (float)(v18 * v18)) * 3.0)));
      *(float *)&v21 = (float)(v18 * 3.0) * v18;
      v44 = CTouchDragVisualHelper::Multiply((struct D2D_VECTOR_2F *)&v53[0].y, v21);
      v43 = CTouchDragVisualHelper::Add(v46, &v43);
      v45 = CTouchDragVisualHelper::Add(&v43, &v45);
      v43 = v45;
      v24 = CTouchDragVisualHelper::Add(&v43, &v44);
      v44 = v24;
      LODWORD(v49[1].y) = LODWORD(v24.y) ^ _xmm;
      v50 = v24.x;
      *(_QWORD *)&v49[0].y = v25;
      CTouchDragVisualHelper::Normalize((struct D2D_VECTOR_2F *)&v49[1].y);
      LODWORD(v49[0].x) = v17 + (int)(float)(v19 * (float)(1.0 - v18));
      v27 = *(unsigned int *)(a2 + 24);
      v28 = v27 + 1;
      if ( (int)v27 + 1 < (unsigned int)v27 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
      }
      else if ( v28 > *(_DWORD *)(a2 + 20) )
      {
        v44 = (struct D2D_VECTOR_2F)v49;
        v37 = DynArrayImpl<0>::Grow(a2, 0x14u, 1, v26, (unsigned __int64 *)&v44);
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0xC2u, 0LL);
        }
        else
        {
          v38 = *(_QWORD *)a2;
          v39 = v44;
          v40 = (unsigned int)(20 * *(_DWORD *)(a2 + 24));
          *(_OWORD *)(v40 + v38) = *(_OWORD *)*(_QWORD *)&v44;
          *(_DWORD *)(v40 + v38 + 16) = *(_DWORD *)(*(_QWORD *)&v39 + 16LL);
          ++*(_DWORD *)(a2 + 24);
        }
      }
      else
      {
        v29 = *(_QWORD *)a2;
        v30 = 5 * v27;
        *(_OWORD *)(v29 + 4 * v30) = *(_OWORD *)&v49[0].x;
        *(FLOAT *)(v29 + 4 * v30 + 16) = v50;
        *(_DWORD *)(a2 + 24) = v28;
      }
      v18 = v18 + 0.2;
    }
    while ( v18 < 1.0 );
  }
}
