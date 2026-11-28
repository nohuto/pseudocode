/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$0 @ 0x1800E96CD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x18008AEEC (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch_0(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax

  Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
    *(Microsoft::Diagnostics::CETWConsumer **)(a2 + 240),
    (const struct _GUID *)(*(_QWORD *)(a2 + 248) + 24LL));
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 760),
    727LL,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
    (const char *)v4);
  return &loc_18008AD05;
}
