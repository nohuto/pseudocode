/*
 * XREFs of HalpInterruptSortProcessorTable
 * Callers:
 *     HalpInterruptParseMadt
 * Callees:
 *     <none>
 */

void __fastcall HalpInterruptSortProcessorTable(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r10d
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned int v6; // eax
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  __int128 v10; // xmm4
  __int128 v11; // xmm5
  __int128 v12; // xmm0
  __int128 v13; // xmm1

  if ( a2 > 1 )
  {
    v2 = 0;
    v3 = a2 - 1;
    do
    {
      v4 = (unsigned __int64)(v2 + 1) << 6;
      v5 = (unsigned __int64)v2 << 6;
      if ( *(_DWORD *)(a1 + v5 + 8) <= *(_DWORD *)(a1 + v4 + 8) )
      {
        ++v2;
      }
      else
      {
        v6 = v2 - 1;
        v7 = *(_OWORD *)(a1 + v4 + 16);
        if ( !v2 )
        {
          v6 = 0;
        }
        v8 = *(_OWORD *)(a1 + ((unsigned __int64)v2 << 6));
        v2 = v6;
        v9 = *(_OWORD *)(a1 + v5 + 16);
        v10 = *(_OWORD *)(a1 + v5 + 32);
        v11 = *(_OWORD *)(a1 + v5 + 48);
        *(_OWORD *)(a1 + v5) = *(_OWORD *)(a1 + v4);
        v12 = *(_OWORD *)(a1 + v4 + 32);
        *(_OWORD *)(a1 + v5 + 16) = v7;
        v13 = *(_OWORD *)(a1 + v4 + 48);
        *(_OWORD *)(a1 + v4) = v8;
        *(_OWORD *)(a1 + v4 + 16) = v9;
        *(_OWORD *)(a1 + v5 + 32) = v12;
        *(_OWORD *)(a1 + v4 + 32) = v10;
        *(_OWORD *)(a1 + v5 + 48) = v13;
        *(_OWORD *)(a1 + v4 + 48) = v11;
      }
    }
    while ( v2 < v3 );
  }
}
