/*
 * XREFs of MiFindSlabEntryForDemoteByPage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiFindSlabEntryForDemoteByPage(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  char v6; // r8
  unsigned __int64 v7; // rdx
  int v8; // r8d
  unsigned __int64 v9; // rcx
  __int64 result; // rax

  if ( (a2[1] & 1) != 0 )
  {
    v4 = *a2;
    if ( !*a2 )
    {
      return 0LL;
    }
    v5 = (unsigned __int64)a2 ^ v4;
  }
  else
  {
    v5 = *a2;
    v4 = *a2;
  }
  if ( v5 )
  {
    if ( (a2[1] & 1) != 0 && v4 )
    {
      v4 ^= (unsigned __int64)a2;
    }
    if ( v4 )
    {
      v6 = *((_BYTE *)a2 + 8);
      v7 = a3[5];
      v8 = v6 & 1;
      do
      {
        if ( v7 > *(_QWORD *)(v4 + 48) )
        {
          v9 = *(_QWORD *)(v4 + 8);
        }
        else
        {
          if ( v7 >= *(_QWORD *)(v4 + 40) )
          {
            break;
          }
          v9 = *(_QWORD *)v4;
        }
        if ( v8 && v9 )
        {
          v4 ^= v9;
        }
        else
        {
          v4 = v9;
        }
      }
      while ( v4 );
      if ( v4 )
      {
        *a3 = v4;
        result = 1LL;
        a3[4] = 1LL;
        return result;
      }
    }
  }
  return 0LL;
}
