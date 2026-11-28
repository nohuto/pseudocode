/*
 * XREFs of GetUserInfo @ 0x18009E100
 * Callers:
 *     <none>
 * Callees:
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 */

__int64 __fastcall GetUserInfo(__int64 a1, __int64 a2, _WORD *a3, unsigned __int64 a4, int a5)
{
  return GetUserOverrideString(a1, 0LL, a2, a3, a4, a5);
}
