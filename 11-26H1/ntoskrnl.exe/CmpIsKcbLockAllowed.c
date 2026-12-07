/*
 * XREFs of CmpIsKcbLockAllowed
 * Callers:
 *     CmpFindSubkeyInHashByChildCell
 * Callees:
 *     <none>
 */

char __fastcall CmpIsKcbLockAllowed(unsigned __int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  unsigned __int16 v3; // ax
  int v5; // r9d
  const signed __int32 *v6; // r8
  __int16 v7; // ax
  unsigned __int64 v8; // rax

  *a3 = 0;
  if ( a1 != a2 )
  {
    v3 = *(_WORD *)(a2 + 12);
    if ( *(_WORD *)(a1 + 12) <= v3 )
    {
      if ( *(_WORD *)(a1 + 12) >= v3 )
      {
        v5 = *(_DWORD *)(a1 + 184);
        v6 = (const signed __int32 *)(a2 + 184);
        if ( (v5 & 0x40000) != 0 && _bittest(v6, 0x11u) )
        {
          return a1 == a2;
        }
        if ( (v5 & 0x20000) == 0 || !_bittest(v6, 0x12u) )
        {
          v7 = *(_WORD *)(a2 + 66);
          if ( *(__int16 *)(a1 + 66) > v7 )
          {
            return a1 == a2;
          }
          if ( *(__int16 *)(a1 + 66) >= v7 )
          {
            v8 = a2;
            if ( a1 > a2 )
            {
              v8 = a1;
            }
            a1 = v8;
            return a1 == a2;
          }
        }
      }
      a1 = a2;
    }
    return a1 == a2;
  }
  *a3 = 1;
  return 1;
}
