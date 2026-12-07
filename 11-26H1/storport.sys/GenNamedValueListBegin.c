/*
 * XREFs of GenNamedValueListBegin
 * Callers:
 *     GenActivateParams
 *     GenSetACEBooleanExpr
 *     GenSetTableColumnParams
 *     GenSetTPerPropertiesParams
 * Callees:
 *     GenNamedValueBegin
 */

__int64 __fastcall GenNamedValueListBegin(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = GenNamedValueBegin(a1, a2);
  if ( (int)result >= 0 )
  {
    v4 = *(unsigned int *)(a1 + 12);
    if ( (unsigned int)(v4 + 1) <= *(_DWORD *)(a1 + 8) )
    {
      *(_BYTE *)(v4 + *(_QWORD *)a1) = -16;
      ++*(_DWORD *)(a1 + 12);
      return 0LL;
    }
    else
    {
      return 3221225507LL;
    }
  }
  return result;
}
