/*
 * XREFs of ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x1801B9EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801B9EF0 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

__int64 __fastcall CMultipleValues::GetCount(CMultipleValues *this, int *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rcx

  *a2 = 0;
  result = CMultipleValues::_EnsureIndividualValuesArray(this);
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 7);
    if ( v5 )
      LODWORD(v5) = *v5;
    *a2 = (int)v5;
  }
  return result;
}
