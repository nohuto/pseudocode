/*
 * XREFs of ViThunkGetPristine
 * Callers:
 *     ViThunkApplyPristineCurrentSession
 * Callees:
 *     <none>
 */

__int64 __fastcall ViThunkGetPristine(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // r9

  if ( !a1 )
  {
    return 0LL;
  }
  v4 = 0LL;
  while ( *(_QWORD *)a2 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
    {
      v5 = a1 == *(_QWORD *)(a2 + 8);
    }
    else
    {
      v6 = **(_QWORD **)(a2 + 40);
      if ( !v6 )
      {
        goto LABEL_10;
      }
      v5 = a1 == v6;
    }
    if ( v5 )
    {
      return *(_QWORD *)(a2 + 24);
    }
LABEL_10:
    a2 += 56LL;
  }
  return v4;
}
