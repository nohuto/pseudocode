/*
 * XREFs of RtlpLookasideAdjustDepth
 * Callers:
 *     RtlpDynamicLookasideRebalance
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpLookasideAdjustDepth(__int64 a1, int a2)
{
  int v3; // ecx
  int v4; // r10d
  int v5; // r8d
  int v6; // r11d
  __int64 result; // rax
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  signed int v11; // r10d
  unsigned int v12; // ecx
  unsigned int v13; // edx

  v3 = *(_DWORD *)(a1 + 20);
  v4 = *(_DWORD *)(a1 + 36);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_DWORD *)(a1 + 40);
  result = *(unsigned int *)(a1 + 28);
  *(_DWORD *)(a1 + 36) = v3;
  *(_DWORD *)(a1 + 40) = v5;
  *(_DWORD *)(a1 + 44) = result;
  if ( a2 )
  {
    LOWORD(v8) = 0;
    goto LABEL_3;
  }
  v9 = v3 - v4;
  v10 = v5 - v6;
  result = v9;
  if ( v10 <= v9 )
  {
    result = v10;
  }
  v8 = *(unsigned __int16 *)(a1 + 16);
  if ( !v9 )
  {
    v9 = 1;
  }
  if ( v9 < 0x19 )
  {
    if ( v8 > 0xE )
    {
      LOWORD(v8) = v8 - 10;
      goto LABEL_3;
    }
    goto LABEL_12;
  }
  result = 1000 * (int)result / v9;
  if ( (unsigned int)result < 5 )
  {
    if ( (unsigned __int16)v8 > 5u )
    {
      LOWORD(v8) = v8 - 1;
      goto LABEL_3;
    }
LABEL_12:
    LOWORD(v8) = 4;
    goto LABEL_3;
  }
  v11 = *(unsigned __int16 *)(a1 + 18);
  v12 = result * (v11 - v8);
  result = 30LL;
  v13 = v12 / 0x7D0 + 5;
  if ( v13 >= 0x1E )
  {
    v13 = 30;
  }
  v8 += v13;
  if ( (int)v8 >= v11 )
  {
    LOWORD(v8) = v11;
  }
LABEL_3:
  *(_WORD *)(a1 + 16) = v8;
  return result;
}
