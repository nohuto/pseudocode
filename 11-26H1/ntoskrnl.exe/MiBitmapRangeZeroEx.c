/*
 * XREFs of MiBitmapRangeZeroEx
 * Callers:
 *     MiReturnVadBitmapCommit
 * Callees:
 *     MiReadPteShadow
 */

__int64 __fastcall MiBitmapRangeZeroEx(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // r11d
  int v6; // r10d
  unsigned __int64 v7; // r8
  __int64 i; // rcx
  unsigned __int64 v9; // r9
  __int64 PteShadow; // rax
  __int64 j; // r9
  __int64 result; // rax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  memset(v13, 0, 32);
  v6 = 3;
  v7 = *(_QWORD *)(a1 + 8) + a2 / 8;
  for ( i = 0LL; i != 4; ++i )
  {
    v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v13[i] = v7;
  }
  while ( 1 )
  {
    if ( !v6 )
    {
      goto LABEL_11;
    }
    v9 = v13[--v6];
    PteShadow = *(_QWORD *)v9;
    if ( v9 >= 0xFFFFF6FB7DBED000uLL && v9 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v13[v6], *(_QWORD *)v9);
    }
    if ( !PteShadow )
    {
      break;
    }
    if ( (PteShadow & 0x81) == 0x81 )
    {
      goto LABEL_9;
    }
  }
  v3 = 1;
LABEL_9:
  for ( j = (__int64)((v9 << 25) + 0x10000000) >> 16; v6; --v6 )
  {
    j = j << 25 >> 16;
  }
  if ( !j )
  {
LABEL_11:
    j = ((v13[0] << 25) + 0x10000000LL) >> 16;
  }
  result = v3;
  *a3 = 8 * (j - *(_QWORD *)(a1 + 8));
  return result;
}
