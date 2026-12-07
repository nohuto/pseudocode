/*
 * XREFs of RtlAndAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAndAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 v4; // ax
  unsigned int v5; // edi
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // dx
  bool v8; // zf
  __int64 v9; // rcx
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // dx
  unsigned int v13; // r9d

  if ( a3 )
  {
    v4 = *a1;
    v5 = 0;
    v6 = *(_WORD *)(a3 + 2);
    if ( *a1 >= *a2 )
    {
      v4 = *a2;
    }
    *(_WORD *)a3 = v4;
    if ( v4 <= v6 )
    {
      v6 = v4;
    }
    else
    {
      *(_WORD *)a3 = v6;
    }
    v7 = 0;
    if ( v6 )
    {
      do
      {
        v8 = (*(_QWORD *)&a2[4 * v7 + 4] & *(_QWORD *)&a1[4 * v7 + 4]) == 0LL;
        *(_QWORD *)(a3 + 8LL * v7 + 8) = *(_QWORD *)&a2[4 * v7 + 4] & *(_QWORD *)&a1[4 * v7 + 4];
        if ( !v8 )
        {
          v5 = 1;
        }
        ++v7;
      }
      while ( v7 < *(_WORD *)a3 );
    }
    *(_DWORD *)(a3 + 4) = 0;
    while ( v7 < *(_WORD *)(a3 + 2) )
    {
      v9 = v7++;
      *(_QWORD *)(a3 + 8 * v9 + 8) = 0LL;
    }
    return v5;
  }
  else
  {
    v11 = *a1;
    if ( *a1 >= *a2 )
    {
      v11 = *a2;
    }
    v12 = 0;
    v13 = 1;
    while ( v12 < v11 )
    {
      if ( (*(_QWORD *)&a1[4 * v12 + 4] & *(_QWORD *)&a2[4 * v12 + 4]) != 0LL )
      {
        return v13;
      }
      ++v12;
    }
    return 0;
  }
}
