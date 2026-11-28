/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180268AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801B9EF0 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180268B20 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 */

int __fastcall CMultipleValues::AppendValue(int **this, const struct tagPROPVARIANT *a2)
{
  int result; // eax
  int *v5; // rax
  int v6; // edx

  result = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( result >= 0 )
  {
    v5 = this[7];
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    return CMultipleValues::InsertValue((CMultipleValues *)this, v6, a2);
  }
  return result;
}
