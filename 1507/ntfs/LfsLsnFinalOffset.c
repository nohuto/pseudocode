/*
 * XREFs of LfsLsnFinalOffset @ 0x1C0124044
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1C0123E34 (LfsUpdateLfcbFromRestart.c)
 *     LfsFindNextLsn @ 0x1C01E5300 (LfsFindNextLsn.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     LfsNextLogPageOffset @ 0x1C0103DD0 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  unsigned int v6; // edi
  ULONG v7; // r9d
  ULONG v8; // r11d
  ULONG v9; // ebp
  __int64 result; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  ULONG pulResult; // [rsp+50h] [rbp+18h] BYREF

  pulResult = a3;
  v11 = a2;
  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v6 = ((8 * a2) & *(_DWORD *)(a1 + 44)) - 1;
  if ( RtlULongAdd(a3, *(unsigned __int16 *)(a1 + 96), &pulResult) < 0 )
    ExRaiseStatus(23);
  v8 = pulResult;
  if ( pulResult > v7 )
  {
    v9 = *(_DWORD *)(a1 + 88);
    v6 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v11);
    while ( v8 > v9 );
  }
  result = v8;
  *a4 += v8 + (unsigned __int64)v6;
  return result;
}
