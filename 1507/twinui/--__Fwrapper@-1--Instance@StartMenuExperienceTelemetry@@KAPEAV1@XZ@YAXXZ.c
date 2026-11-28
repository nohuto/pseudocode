/*
 * XREFs of ??__Fwrapper@?1??Instance@StartMenuExperienceTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180167790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `StartMenuExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<StartMenuExperienceTelemetry>::~static_lazy<StartMenuExperienceTelemetry>(a1);
}
