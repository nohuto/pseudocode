/*
 * XREFs of RtlFnToFxFrame
 * Callers:
 *     RtlpWow64CtxToAmd64
 * Callees:
 *     <none>
 */

__int16 __fastcall RtlFnToFxFrame(__int64 a1, __int64 a2)
{
  char v2; // r9
  unsigned int v4; // r10d
  unsigned __int16 v5; // r11
  __int64 v6; // rax
  __int64 v7; // rcx
  __int16 result; // ax
  bool v9; // r9

  v2 = 0;
  *(_WORD *)a1 = *(_WORD *)a2;
  *(_WORD *)(a1 + 2) = *(_WORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 12);
  *(_WORD *)(a1 + 12) = *(_WORD *)(a2 + 16);
  *(_WORD *)(a1 + 6) = HIWORD(*(_DWORD *)(a2 + 16));
  v4 = 0;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 20);
  *(_WORD *)(a1 + 20) = *(_WORD *)(a2 + 24);
  v5 = *(_WORD *)(a2 + 8);
  do
  {
    v6 = 10 * v4;
    v7 = 2LL * v4;
    *(_QWORD *)(a1 + 8 * v7 + 32) = *(_QWORD *)(v6 + a2 + 28);
    *(_WORD *)(a1 + 8 * v7 + 40) = *(_WORD *)(v6 + a2 + 36);
    LOBYTE(v7) = 2 * v2;
    result = v5 >> 14;
    v9 = v5 >> 14 != 3;
    v5 *= 4;
    v2 = v7 | v9;
    ++v4;
  }
  while ( v4 < 8 );
  *(_BYTE *)(a1 + 4) = v2;
  return result;
}
