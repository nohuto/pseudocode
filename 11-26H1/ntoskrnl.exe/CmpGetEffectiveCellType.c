/*
 * XREFs of CmpGetEffectiveCellType
 * Callers:
 *     CmpCreateChild
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGetEffectiveCellType(__int64 a1, __int64 a2)
{
  __int64 i; // rdx

  if ( a2 && *(_QWORD *)(a1 + 240) )
  {
    for ( i = 0LL; ; i = *(_QWORD *)(i + 8) )
    {
      if ( !i )
      {
        i = *(_QWORD *)(a1 + 216);
      }
      if ( a1 + 208 == i || i == 32 )
      {
        break;
      }
      if ( !*(_DWORD *)(i + 36) )
      {
        return *(unsigned int *)(i + 40);
      }
    }
  }
  return *(_DWORD *)(a1 + 40) >> 31;
}
