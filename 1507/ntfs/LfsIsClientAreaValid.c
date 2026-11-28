/*
 * XREFs of LfsIsClientAreaValid @ 0x1C0121954
 * Callers:
 *     LfsReadRestart @ 0x1C01215E4 (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsClientAreaValid(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  _WORD *v4; // r9
  _WORD *v5; // rcx
  unsigned __int16 v6; // ax
  int v7; // r8d
  char v8; // bl
  __int16 v9; // r10
  __int64 v11; // rdx

  v3 = *(unsigned __int16 *)(a1 + 24);
  v4 = (_WORD *)(a1 + v3);
  if ( a3 && (unsigned __int64)((unsigned __int16)v4[10] + (int)v3) > 0x1FE )
    return 0;
  if ( a2 )
    v5 = (_WORD *)((char *)v4 + (unsigned __int16)v4[11]);
  else
    v5 = v4 + 20;
  v6 = v4[5];
  v7 = 2;
  do
  {
    v8 = 1;
    v9 = v4[4];
    while ( v6 != 0xFFFF )
    {
      if ( v9 )
      {
        if ( v6 < v4[4] )
        {
          --v9;
          v11 = 80LL * v6;
          v6 = v5[v11 + 9];
          if ( !v8 )
            continue;
          v8 = 0;
          if ( v5[v11 + 8] == 0xFFFF )
            continue;
        }
      }
      return 0;
    }
    v6 = v4[6];
    --v7;
  }
  while ( v7 );
  return 1;
}
