/*
 * XREFs of CmGetVisibleValueCount
 * Callers:
 *     CmpQueryKeyDataFromNode
 * Callees:
 *     <none>
 */

__int64 __fastcall CmGetVisibleValueCount(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9

  if ( a2 )
  {
    result = *(unsigned int *)(a2 + 36);
    if ( !a1 )
    {
      return result;
    }
  }
  else
  {
    result = 0xFFFFFFFFLL;
    if ( !a1 )
    {
      return result;
    }
  }
  if ( !a3 )
  {
    return *(unsigned int *)(a1 + 96);
  }
  v4 = *(_QWORD *)(a1 + 288);
  if ( v4 )
  {
    if ( v4 == a3 )
    {
      return *(unsigned int *)(a1 + 280);
    }
    return *(unsigned int *)(a1 + 96);
  }
  if ( !a2 )
  {
    return *(unsigned int *)(a1 + 96);
  }
  return result;
}
