/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1800E4B58
 * Callers:
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x18059A254 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  unsigned __int64 v2; // r8
  float v3; // xmm7_4
  float v5; // xmm0_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  __int64 v8; // rcx
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm1_4
  float v12; // xmm2_4

  v2 = 0LL;
  *(_QWORD *)a2 = 0LL;
  v3 = 0.0;
  *((_QWORD *)a2 + 1) = 0LL;
  v5 = 0.0;
  v6 = 0.0;
  v7 = 0.0;
  while ( v2 < *((_QWORD *)this + 9) )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v2);
    v9 = *(float *)(v8 + 8);
    v10 = *(float *)(v8 + 12);
    v11 = v9 + 1.0;
    v12 = v10 + 1.0;
    if ( v2 )
    {
      v9 = fminf(v9, v5);
      v10 = fminf(v10, v6);
      v11 = fmaxf(v11, v7);
      v12 = fmaxf(v12, v3);
    }
    v3 = v12;
    v7 = v11;
    v6 = v10;
    *((float *)a2 + 2) = v11;
    v5 = v9;
    *((float *)a2 + 1) = v10;
    *(float *)a2 = v9;
    ++v2;
    *((float *)a2 + 3) = v12;
  }
  return 0LL;
}
