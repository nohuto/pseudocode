/*
 * XREFs of ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 * Callers:
 *     CddEngCombineRgn
 *     CddEngGetRgnBox
 *     CddEngOffsetRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNCOREOBJ::iComplexity(RGNCOREOBJ *this)
{
  int v1; // ebx
  __int64 v2; // rdx
  unsigned int v3; // eax

  v1 = 0;
  v2 = *(_QWORD *)this;
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(*qword_1402ACAE8 + 32LL))(*(_QWORD *)this);
  }
  if ( *(_DWORD *)(v2 + 24) == 1 )
  {
    return 1LL;
  }
  if ( qword_1402ACAE8 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*qword_1402ACAE8 + 176LL))(*(_QWORD *)this);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 16);
  }
  LOBYTE(v1) = v3 > 0x38;
  return (unsigned int)(v1 + 2);
}
