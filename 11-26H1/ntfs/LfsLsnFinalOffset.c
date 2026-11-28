/*
 * XREFs of LfsLsnFinalOffset @ 0x1401B8054
 * Callers:
 *     LfsFindNextLsn @ 0x1401B7EA4 (LfsFindNextLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1402A968C (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     LfsNextLogPageOffset @ 0x14026AF88 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, unsigned int a3, unsigned __int64 *a4)
{
  unsigned int v6; // r11d
  int v7; // edx
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // ebp
  __int64 result; // rax
  char v12; // [rsp+40h] [rbp+18h] BYREF

  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v6 = a3 + *(unsigned __int16 *)(a1 + 96);
  v7 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v8 = *(_DWORD *)(a1 + 40) - v7;
  v9 = v7 - 1;
  if ( v6 < a3 )
    ExRaiseStatus(23);
  if ( v6 > v8 )
  {
    v10 = *(_DWORD *)(a1 + 88);
    v9 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v12);
    while ( v6 > v10 );
  }
  result = v6;
  *a4 += v6 + (unsigned __int64)v9;
  return result;
}
