/*
 * XREFs of _wil::ResultFromCaughtException_::_1_::catch$2 @ 0x1800DE698
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005434 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall wil::ResultFromCaughtException_::_1_::catch_2(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax

  if ( wil::g_pfnResultFromCaughtException && (v4 = wil::g_pfnResultFromCaughtException(), v4 < 0) )
  {
    *(_DWORD *)(a2 + 64) = v4;
  }
  else
  {
    if ( wil::g_fResultFailFastUnknownExceptions )
    {
      wil::details::in1diag3::_FailFast_Hr(
        *(wil::details::in1diag3 **)(a2 + 56),
        (void *)a2,
        a3,
        (const char *)0x8007023ELL);
      __debugbreak();
    }
    *(_DWORD *)(a2 + 64) = -2147024322;
  }
  return &loc_1800054B3;
}
