/*
 * XREFs of RtlpValidObjectAce
 * Callers:
 *     RtlValidAcl
 * Callees:
 *     <none>
 */

bool __fastcall RtlpValidObjectAce(__int64 a1)
{
  unsigned __int64 v2; // rdx
  int v3; // r9d
  __int64 v4; // r10
  unsigned int v5; // ecx
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // rax

  if ( !a1 )
  {
    return 0;
  }
  v2 = *(unsigned __int16 *)(a1 + 2);
  if ( ((v2 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v2 || (unsigned __int16)v2 < 0xCu )
  {
    return 0;
  }
  v3 = *(_DWORD *)(a1 + 8);
  v4 = v3 & 1;
  v5 = 16 * (v3 & 1);
  v6 = v3 & 2;
  v7 = v5 + 16;
  if ( !v6 )
  {
    v7 = v5;
  }
  v8 = (unsigned int)v7;
  if ( v2 >= v7 + 24
    && (v9 = 16 * v4, *(_BYTE *)(v9 + (v6 != 0 ? 28LL : 12LL) + a1) == 1)
    && (v10 = v9 + (v6 != 0 ? 29LL : 13LL), *(_BYTE *)(v10 + a1) <= 0xFu) )
  {
    return v2 >= v8 + 4 * ((unsigned __int64)*(unsigned __int8 *)(v10 + a1) + 5);
  }
  else
  {
    return 0;
  }
}
