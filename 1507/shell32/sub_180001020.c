/*
 * XREFs of sub_180001020 @ 0x180001020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int (*sub_180001020())(wil::details *__hidden this, int)
{
  unsigned int (*result)(wil::details *__hidden, int); // rax

  wil::details::g_pfnGetModuleName = (LPWSTR)wil::details::GetCurrentModuleName;
  wil::details::g_pfnFailFastInLoaderCallout = (void (*)(void))wil::details::FailFastInLoaderCallout;
  result = wil::details::RtlNtStatusToDosErrorNoTeb;
  wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (LPWSTR)wil::details::RtlNtStatusToDosErrorNoTeb;
  return result;
}
