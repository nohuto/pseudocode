/*
 * XREFs of ?bRectl@RGNCOREOBJ@@QEBA_NXZ
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

bool __fastcall RGNCOREOBJ::bRectl(RGNCOREOBJ *this)
{
  if ( qword_1402ACAE8 )
  {
    return (*(unsigned int (__fastcall **)(_QWORD))(*qword_1402ACAE8 + 24LL))(*(_QWORD *)this) != 0;
  }
  else
  {
    return *(_DWORD *)(*(_QWORD *)this + 16LL) == 56;
  }
}
