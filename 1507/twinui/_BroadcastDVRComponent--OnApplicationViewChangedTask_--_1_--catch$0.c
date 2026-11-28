/*
 * XREFs of _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::catch$0 @ 0x180162F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::catch_0(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 664),
    (void *)0x4CF,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)0x8007000ELL);
  return &loc_18003BAC2;
}
