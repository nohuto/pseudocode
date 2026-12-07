/*
 * XREFs of ?bContain@RGNCOREOBJ@@QEBA_NAEAV1@@Z
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall RGNCOREOBJ::bContain(RGNCOREOBJ *this, struct RGNCOREOBJ *a2)
{
  char v2; // bl
  _DWORD *v3; // r8
  _DWORD *v4; // r9

  v2 = 0;
  v3 = *(_DWORD **)a2;
  v4 = *(_DWORD **)this;
  if ( qword_1402ACAE8 )
  {
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*qword_1402ACAE8 + 16LL))(*(_QWORD *)this, *(_QWORD *)a2) != 0;
  }
  if ( v4[7] <= v3[7] && v4[9] >= v3[9] && v4[8] <= v3[8] )
  {
    return v4[10] >= v3[10];
  }
  return v2;
}
