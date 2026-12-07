/*
 * XREFs of RtlpHpSegMgrVaCtxInitialize
 * Callers:
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlpHpVaMgrCtxQuery
 */

__int16 __fastcall RtlpHpSegMgrVaCtxInitialize(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // r10
  __int16 result; // ax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_1801C4978, a2, (__int64)&v8);
  v6 = v9;
  result = (1 << (a4 / a3)) - 2;
  *(_WORD *)(v9 + 2) = result;
  *(_QWORD *)(v6 + 8) = -1LL;
  return result;
}
