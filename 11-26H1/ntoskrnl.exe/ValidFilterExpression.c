/*
 * XREFs of ValidFilterExpression
 * Callers:
 *     ValidFilter
 * Callees:
 *     _PnpValidatePropertyData
 */

_BOOL8 __fastcall ValidFilterExpression(__int64 a1)
{
  _BOOL8 result; // rax
  unsigned int v2; // r8d

  result = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      return 1;
    }
    if ( *(_DWORD *)a1 == 65537 )
    {
      return 1;
    }
    v2 = *(_DWORD *)(a1 + 40);
    if ( v2 < 2
      || v2 - 19 >= 2
      && *(_QWORD *)(a1 + 48)
      && !(unsigned int)PnpValidatePropertyData(*(__int64 **)(a1 + 48), *(_DWORD *)(a1 + 44), v2) )
    {
      return 1;
    }
  }
  return result;
}
