/*
 * XREFs of GetWindowsLocaleDataByName @ 0x1800116F4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleFile @ 0x1800A3FD4 (ValidateLocaleFile.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetWindowsLocaleDataByName(__int64 a1, int *a2)
{
  int v2; // ebp
  int v3; // ebx
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // eax

  v2 = 0;
  v3 = (unsigned __int16)word_1801B841A - 1;
  if ( v3 < 0 )
    return 0LL;
  v6 = qword_1801B8440;
  v7 = qword_1801B8438;
  while ( 1 )
  {
    v8 = (v3 + v2) / 2;
    v9 = NlsCompareInvariantNoCase(a1, v6 + 2 * (*(unsigned __int16 *)(v7 + 8 * v8) + 1LL), 85LL);
    if ( !v9 )
      break;
    if ( v9 >= 0 )
      v2 = v8 + 1;
    else
      v3 = v8 - 1;
    if ( v2 > v3 )
      return 0LL;
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(v7 + 8 * v8 + 4) & 0x7FFFFFFF;
    v7 = qword_1801B8438;
  }
  return qword_1801B8428 + *(unsigned __int16 *)(v7 + 8 * v8 + 2) * (unsigned __int16)word_1801B8420;
}
