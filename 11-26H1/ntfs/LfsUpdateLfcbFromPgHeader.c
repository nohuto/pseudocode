/*
 * XREFs of LfsUpdateLfcbFromPgHeader @ 0x140289874
 * Callers:
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall LfsUpdateLfcbFromPgHeader(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, char a5)
{
  unsigned int v6; // r11d
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  __int16 result; // ax

  v6 = a2;
  v7 = a2;
  *(_DWORD *)(a1 + 44) = a2 - 1;
  v8 = ~(a2 - 1);
  *(_DWORD *)(a1 + 40) = a2;
  v9 = a2 >> 1;
  *(_QWORD *)(a1 + 48) = v8;
  if ( v9 )
  {
    v10 = 0;
    do
    {
      ++v10;
      v9 >>= 1;
    }
    while ( v9 );
    v7 = *(_DWORD *)(a1 + 40);
    v6 = v7;
    *(_DWORD *)(a1 + 52) = v10;
  }
  if ( a5 )
  {
    if ( a3 < 2 )
    {
      *(_DWORD *)(a1 + 192) = v6;
      *(_QWORD *)(a1 + 56) = 4 * v6;
    }
    else
    {
      *(_DWORD *)(a1 + 192) = 16 * v6;
      *(_QWORD *)(a1 + 56) = 34 * v6;
      *(_DWORD *)(a1 + 428) |= 0x10000u;
    }
    *(_WORD *)(a1 + 420) = 40;
    *(_DWORD *)(a1 + 428) |= 8u;
  }
  else
  {
    *(_WORD *)(a1 + 420) = 30;
    *(_QWORD *)(a1 + 56) = 2 * v7;
  }
  result = (*(_DWORD *)(a1 + 40) >> 9) + 1;
  *(_WORD *)(a1 + 422) = a3;
  *(_WORD *)(a1 + 418) = result;
  *(_WORD *)(a1 + 424) = a4;
  *(_WORD *)(a1 + 416) = 30;
  return result;
}
