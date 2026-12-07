/*
 * XREFs of ?InverseTransformRect@@YA?AUtagRECT@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?TransformPointerCoordinates@CTouchProcessor@@CA_NAEBUtagINPUT_TRANSFORM@@PEAUtagRIMPOINTERINFONODE@@@Z
 * Callees:
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 */

struct tagRECT *__fastcall InverseTransformRect(
        struct tagRECT *__return_ptr retstr,
        const struct tagRECT *a2,
        const struct tagINPUT_TRANSFORM *a3)
{
  LONG left; // ebx
  LONG top; // edi
  LONG right; // esi
  LONG bottom; // r14d
  __int64 v8; // kr00_8
  float *v9; // rax
  __m128 v10; // xmm8
  int v11; // r13d
  __m128 v12; // xmm6
  __m128 v13; // xmm7
  float *v14; // r12
  __m128 v15; // xmm6
  float *v16; // rdi
  __int64 v17; // rax
  float *v18; // rbx
  float *v19; // rax
  float *v20; // r9
  int v21; // ecx
  int v22; // r8d
  int v23; // eax
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  int v27; // ecx
  int v28; // edx
  int v29; // eax
  int v30; // eax
  int v31; // edx
  int v32; // ecx
  int v33; // r10d
  int v34; // ecx
  int v35; // r8d
  int v36; // eax
  int v37; // edx
  int v38; // ecx
  int v39; // r8d
  int v40; // ecx
  int v41; // edx
  int v42; // eax
  int v43; // eax
  int v44; // edx
  int v45; // ecx
  LONG v46; // r13d
  int v47; // eax
  LONG v48; // r9d
  struct tagRECT *result; // rax
  char v50[8]; // [rsp+20h] [rbp-50h] BYREF
  char v51[8]; // [rsp+28h] [rbp-48h] BYREF
  char v52[8]; // [rsp+30h] [rbp-40h] BYREF
  char v53[24]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v55; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int64 v56; // [rsp+C8h] [rbp+58h] BYREF

  left = a2->left;
  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  v8 = right - a2->left;
  *retstr = 0LL;
  v55 = _mm_unpacklo_ps(
          (__m128)COERCE_UNSIGNED_INT((float)(int)(left + v8 / 2)),
          (__m128)COERCE_UNSIGNED_INT((float)(top + (bottom - top) / 2))).m128_u64[0];
  v9 = (float *)InverseTransformPoint((__int64)&v56, (float *)&v55, &a3->_11);
  v10 = (__m128)COERCE_UNSIGNED_INT((float)left);
  v11 = (int)*v9;
  LODWORD(v55) = (int)v9[1];
  v12 = (__m128)COERCE_UNSIGNED_INT((float)top);
  v56 = _mm_unpacklo_ps(v10, v12).m128_u64[0];
  v13 = (__m128)COERCE_UNSIGNED_INT((float)right);
  v14 = (float *)InverseTransformPoint((__int64)v50, (float *)&v56, &a3->_11);
  v56 = _mm_unpacklo_ps(v13, v12).m128_u64[0];
  v15 = (__m128)COERCE_UNSIGNED_INT((float)bottom);
  v16 = (float *)InverseTransformPoint((__int64)v51, (float *)&v56, &a3->_11);
  v56 = _mm_unpacklo_ps(v13, v15).m128_u64[0];
  v17 = InverseTransformPoint((__int64)v52, (float *)&v56, &a3->_11);
  v56 = _mm_unpacklo_ps(v10, v15).m128_u64[0];
  v18 = (float *)v17;
  v19 = (float *)InverseTransformPoint((__int64)v53, (float *)&v56, &a3->_11);
  v20 = v19;
  v21 = (int)*v14;
  v22 = (int)*v18 - v11;
  if ( v22 < 0 )
  {
    v22 = v11 - (int)*v18;
  }
  v23 = (int)*v19;
  v24 = v11 - v21;
  v25 = v21 - v11;
  if ( v25 < 0 )
  {
    v25 = v24;
  }
  v26 = v25 + v22;
  v27 = (int)*v16;
  v28 = v11 - v23;
  v29 = v23 - v11;
  if ( v29 < 0 )
  {
    v29 = v28;
  }
  v30 = v26 + v29;
  v31 = v11 - v27;
  v32 = v27 - v11;
  if ( v32 < 0 )
  {
    v32 = v31;
  }
  v33 = (v32 + v30) / 4;
  v34 = (int)v18[1];
  v35 = (int)v20[1] - v55;
  if ( (int)v55 - (int)v20[1] > 0 )
  {
    v35 = v55 - (int)v20[1];
  }
  v36 = (int)v16[1];
  v37 = v55 - v34;
  v38 = v34 - v55;
  if ( v38 < 0 )
  {
    v38 = v37;
  }
  v39 = v38 + v35;
  v40 = (int)v14[1];
  v41 = v55 - v36;
  v42 = v36 - v55;
  if ( v42 < 0 )
  {
    v42 = v41;
  }
  v43 = v39 + v42;
  v44 = v55 - v40;
  v45 = v40 - v55;
  if ( v45 < 0 )
  {
    v45 = v44;
  }
  v46 = v11 - v33;
  v47 = (v45 + v43) / 4;
  v48 = v55 - v47;
  retstr->left = v46;
  retstr->top = v48;
  retstr->bottom = v48 + 2 * v47;
  result = retstr;
  retstr->right = v46 + 2 * v33;
  return result;
}
