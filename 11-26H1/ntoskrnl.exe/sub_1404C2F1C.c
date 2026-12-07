/*
 * XREFs of sub_1404C2F1C
 * Callers:
 *     sub_140881344
 *     sub_140A220D0
 * Callees:
 *     sub_1404C2F80
 *     sub_1404C2FF4
 */

__int64 __fastcall sub_1404C2F1C(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
  __int64 v12; // [rsp+3Ch] [rbp-1Ch]

  v9 = a2;
  v10 = a1;
  v12 = a3;
  v11 = 0;
  sub_1404C2FF4(&v9, a5, a7);
  sub_1404C2F80((__int64)&v9, a6 - a5, a4);
  return 0LL;
}
