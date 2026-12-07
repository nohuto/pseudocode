/*
 * XREFs of EtwpParsePoolTagFilter
 * Callers:
 *     EtwStartAutoLogger
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpParsePoolTagFilter(__int64 a1, __int64 a2)
{
  __int16 *v2; // r10
  int v3; // eax
  int v5; // r9d
  int v6; // r8d
  __int16 v7; // r11
  __int16 v8; // cx
  bool v9; // zf
  __int64 v10; // rcx
  __int16 v11; // dx
  __int64 v12; // rcx
  int v14; // [rsp+28h] [rbp+8h]

  v2 = *(__int16 **)(a1 + 8);
  v3 = 0;
  v14 = 0;
  v5 = 1;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = *v2;
    if ( !*v2 )
    {
      break;
    }
    if ( v5 == 1 )
    {
      v9 = v8 == 42;
      v10 = v7;
      v11 = v7;
      if ( v9 )
      {
        v5 = 2;
      }
      ++v7;
      *((_BYTE *)&v14 + v10) = *(_BYTE *)v2;
      v3 = v14;
      if ( v11 == 3 )
      {
        v5 = 2;
      }
    }
    else
    {
      if ( v8 != 59 || (unsigned __int16)v6 >= 4u )
      {
        return 0LL;
      }
      v12 = (unsigned __int16)v6;
      v7 = 0;
      LOWORD(v6) = v6 + 1;
      v5 = 1;
      *(_DWORD *)(a2 + 4 * v12) = v3;
      v3 = 0;
      v14 = 0;
    }
    ++v2;
  }
  if ( v5 == 2 && (unsigned __int16)v6 < 4u )
  {
    *(_DWORD *)(a2 + 4LL * (unsigned __int16)v6) = v3;
    return (unsigned int)(v6 + 1);
  }
  return 0LL;
}
