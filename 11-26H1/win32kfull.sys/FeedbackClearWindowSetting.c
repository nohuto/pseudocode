/*
 * XREFs of FeedbackClearWindowSetting
 * Callers:
 *     NtUserSetWindowFeedbackSetting
 * Callees:
 *     _anonymous_namespace_::GetStore
 *     InternalSetProp
 */

__int64 __fastcall FeedbackClearWindowSetting(__int64 a1, char a2, __int64 a3)
{
  __m128i v4; // xmm6
  int v5; // ecx
  __int64 v6; // rbx
  int v7; // edx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(__m128i *)anonymous_namespace_::GetStore(&v11, a1, a3);
  v5 = _mm_cvtsi128_si32(_mm_srli_si128(v4, 8));
  v6 = v5 & (unsigned int)~(65537 << a2);
  UserSessionState = W32GetUserSessionState(v5, v7, v8);
  InternalSetProp(v4.m128i_i64[0], *(unsigned __int16 *)(UserSessionState + 42534), v6, 5LL);
  return 1LL;
}
