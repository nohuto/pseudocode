/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 */

__int64 __fastcall CMultipleValues::AppendValue(int **this, const struct tagPROPVARIANT *a2)
{
  __int64 result; // rax
  int *v5; // rax
  int v6; // edx

  result = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( (int)result >= 0 )
  {
    v5 = this[7];
    if ( v5 )
    {
      v6 = *v5;
    }
    else
    {
      v6 = 0;
    }
    return CMultipleValues::InsertValue((struct _DSA **)this, v6, a2);
  }
  return result;
}
