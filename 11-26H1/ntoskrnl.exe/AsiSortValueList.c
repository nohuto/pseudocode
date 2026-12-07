/*
 * XREFs of AsiSortValueList
 * Callers:
 *     ApiSetComposeSchema
 * Callees:
 *     RtlCompareUnicodeStrings
 */

void __fastcall AsiSortValueList(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int128 *v6; // rsi
  int v7; // r14d
  char v8; // r12
  __int128 *v9; // rdi
  int v10; // ecx
  __int128 v11; // xmm1

  v4 = *(_DWORD *)(a2 + 20) - 1;
  if ( *(_DWORD *)(a2 + 20) != 1 )
  {
    do
    {
      v5 = *(unsigned int *)(a2 + 16);
      v6 = (__int128 *)(v5 + a1 + 20);
      v7 = v4;
      v8 = 0;
      v9 = (__int128 *)(v5 + a1);
      do
      {
        if ( RtlCompareUnicodeStrings(
               (PCWCH)(a1 + *((unsigned int *)v9 + 1)),
               *((_DWORD *)v9 + 2) >> 1,
               (PCWCH)(a1 + *((unsigned int *)v6 + 1)),
               *((_DWORD *)v6 + 2) >> 1,
               1u) )
        {
          v10 = *((_DWORD *)v6 + 4);
          v8 = 1;
          v11 = *v6;
          *v6 = *v9;
          *((_DWORD *)v6 + 4) = *((_DWORD *)v9 + 4);
          *v9 = v11;
          *((_DWORD *)v9 + 4) = v10;
        }
        v9 = (__int128 *)((char *)v9 + 20);
        v6 = (__int128 *)((char *)v6 + 20);
        --v7;
      }
      while ( v7 );
      if ( !v8 )
      {
        break;
      }
      --v4;
    }
    while ( v4 );
  }
}
