/*
 * XREFs of ?vInitPageToDevice@DC@@QEAAXPEAUMATRIX@@@Z
 * Callers:
 *     NtGdiGetTransform
 * Callees:
 *     ?flComputeWtoDAccelFlags@EXFORMOBJ@@SAKPEBUMATRIX@@@Z
 *     bFToL
 */

void __fastcall DC::vInitPageToDevice(DC *this, struct MATRIX *a2)
{
  __int64 v2; // r11
  unsigned int v3; // r8d
  const struct MATRIX *v4; // r11
  int v5; // eax
  __int64 v6; // r11

  *(_DWORD *)a2 = *((_DWORD *)this + 107);
  *(_QWORD *)((char *)a2 + 4) = 0LL;
  *((_DWORD *)a2 + 3) = *((_DWORD *)this + 108);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 109);
  *((_DWORD *)a2 + 5) = *((_DWORD *)this + 110);
  bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)a2 + 4)), (int *)a2 + 6, 6u);
  bFToL(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(v2 + 20)), (int *)(v2 + 28), v3);
  v5 = EXFORMOBJ::flComputeWtoDAccelFlags(v4);
  *(_DWORD *)(v6 + 32) = v5;
}
