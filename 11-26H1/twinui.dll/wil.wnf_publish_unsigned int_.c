/*
 * XREFs of ??$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::wnf_publish<unsigned int>(__int64 a1, const void *a2)
{
  __int64 result; // rax
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = RtlPublishWnfStateData(WNF_SHEL_QUIET_MOMENT_SHELL_MODE_CHANGED, 0LL, a2, 4u, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      865LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)result,
      ExplicitScope);
  }
  return result;
}
