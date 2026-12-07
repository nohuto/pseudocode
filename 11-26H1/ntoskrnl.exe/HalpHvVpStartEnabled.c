/*
 * XREFs of HalpHvVpStartEnabled
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptStartProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIsXboxNanovisorPresent
 */

char __fastcall HalpHvVpStartEnabled(__int64 a1)
{
  if ( qword_140FBC350 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return HalpIsXboxNanovisorPresent() != 0;
  }
}
