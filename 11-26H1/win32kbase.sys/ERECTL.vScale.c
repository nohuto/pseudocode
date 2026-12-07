/*
 * XREFs of ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 * Callers:
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 * Callees:
 *     bFToL
 */

void __fastcall ERECTL::vScale(ERECTL *this, const struct POINTFL *a2)
{
  float v2; // xmm0_4
  int *v3; // rsi
  int *v4; // rbx
  int *v5; // rdi
  double v7; // xmm2_8
  double v8; // xmm3_8
  double v9; // xmm0_8
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  double v12; // xmm4_8
  unsigned int v13; // r8d

  v2 = *((float *)a2 + 1);
  v3 = (int *)((char *)this + 4);
  v4 = (int *)((char *)this + 12);
  v5 = (int *)((char *)this + 8);
  *(_QWORD *)&v7 = COERCE_UNSIGNED_INT((float)*((int *)this + 1));
  *(_QWORD *)&v8 = COERCE_UNSIGNED_INT((float)*((int *)this + 3));
  *(float *)&v7 = *(float *)&v7 * v2;
  *(float *)&v8 = *(float *)&v8 * v2;
  *(_QWORD *)&v9 = COERCE_UNSIGNED_INT((float)*(int *)this);
  *(float *)&v9 = *(float *)&v9 * *(float *)a2;
  if ( !(unsigned int)bFToL(v9, (int *)this, 6u)
    || !(unsigned int)bFToL(v7, v3, v10)
    || !(unsigned int)bFToL(v12, v5, v11)
    || !(unsigned int)bFToL(v8, v4, v13) )
  {
    *v4 = 0;
    *v5 = 0;
    *v3 = 0;
    *(_DWORD *)this = 0;
  }
}
