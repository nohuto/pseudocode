/*
 * XREFs of ?CalculateClipPlanesFromLineSegments@ClipPlaneIterator@@AEAAXPEAULineSegment@1@IPEAUD2D_VECTOR_4F@@@Z
 * Callers:
 *     ?GetMorePlaceholderClipPlanes@ClipPlaneIterator@@AEAAXPEAUD2D_VECTOR_4F@@PEAI@Z
 *     ?GetMoreStandardClipPlanes@ClipPlaneIterator@@AEAAXPEAUD2D_VECTOR_4F@@PEAI@Z
 * Callees:
 *     _hypot_0
 *     memset_0
 */

void __fastcall ClipPlaneIterator::CalculateClipPlanesFromLineSegments(
        ClipPlaneIterator *this,
        struct ClipPlaneIterator::LineSegment *a2,
        unsigned int a3,
        struct D2D_VECTOR_4F *a4)
{
  __int64 v7; // rbx
  float *v8; // rdi
  signed __int64 v9; // r14
  __int64 v10; // r12
  float v11; // xmm6_4
  unsigned __int64 v12; // rax
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm9_4
  float v16; // xmm1_4
  float v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm4_4
  float v20; // xmm2_4
  float v21; // xmm6_4
  float v22; // xmm9_4
  float v23; // xmm7_4
  float v24; // xmm1_4
  float v25[12]; // [rsp+20h] [rbp-78h]

  v7 = a3;
  if ( !a3 )
  {
    goto LABEL_10;
  }
  v8 = (float *)((char *)a2 + 8);
  v9 = (char *)a4 - (char *)a2;
  v10 = a3;
  do
  {
    v11 = *v8;
    v12 = *((_QWORD *)v8 - 1);
    v13 = *v8 - *(v8 - 2);
    v14 = v8[1] - *(v8 - 1);
    if ( *(_QWORD *)v8 >= v12 )
    {
      v11 = *(v8 - 2);
    }
    v15 = *(float *)((char *)v8 + (*(_QWORD *)v8 < v12 ? 12LL : 4LL) - 8);
    v16 = hypot_0(v13, v14);
    v17 = v13 / v16;
    v18 = v14 / v16;
    v19 = v17 * *((float *)this + 4);
    v20 = (float)(v17 * v11) + (float)(v18 * v15);
    v21 = v11 - (float)(v17 * v20);
    v22 = v15 - (float)(v18 * v20);
    if ( (float)((float)(v21 * (float)(COERCE_FLOAT(LODWORD(v18) ^ _xmm) * *((float *)this + 4))) + (float)(v19 * v22)) <= 0.0 )
    {
      v23 = FLOAT_1_0;
    }
    else
    {
      v23 = FLOAT_N1_0;
    }
    v25[0] = COERCE_FLOAT(LODWORD(v18) ^ _xmm) * *((float *)this + 4);
    *(_QWORD *)&v25[1] = LODWORD(v19);
    v24 = hypot_0(v21, v22);
    v25[3] = v24 * v23;
    *(_OWORD *)((char *)v8 + v9 - 8) = *(_OWORD *)v25;
    v8 += 4;
    --v10;
  }
  while ( v10 );
  if ( a3 < 4 )
  {
LABEL_10:
    memset_0(&a4[v7], 0, 16LL * (4 - a3));
  }
}
