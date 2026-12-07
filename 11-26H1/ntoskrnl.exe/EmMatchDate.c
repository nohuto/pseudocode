/*
 * XREFs of EmMatchDate
 * Callers:
 *     <none>
 * Callees:
 *     EmpCheckOperator
 */

__int64 __fastcall EmMatchDate(__int64 a1, __int64 a2, unsigned __int8 **a3, int a4, _DWORD *a5, int a6)
{
  unsigned int v7; // ebx
  unsigned __int8 *v8; // rcx

  if ( !a3 )
  {
    return 1LL;
  }
  v7 = 1;
  if ( a4 == 1 )
  {
    v8 = *a3;
    if ( *a3 )
    {
      if ( a6 == 3 && (EmpCachedBiosDate || *v8 == 42) )
      {
        if ( (unsigned int)EmpCheckOperator(
                             v8,
                             EmpCachedBiosDate,
                             (a5[2] < 0x80u ? 0x20000000 : 419430400) + a5[1] + ((*a5 + (a5[2] << 8)) << 8)) )
        {
          return 2;
        }
      }
    }
  }
  return v7;
}
