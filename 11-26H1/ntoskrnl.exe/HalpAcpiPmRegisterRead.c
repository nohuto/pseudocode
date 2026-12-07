/*
 * XREFs of HalpAcpiPmRegisterRead
 * Callers:
 *     HaliAcpiSleep
 *     HaliHaltSystem
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckFixedWakeSources
 *     HalpCheckPowerButton
 *     HalpDpPostReplace
 *     HalpDpPreReplace
 *     HalpShutdown
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpAcpiPmRegisterRead(int a1, unsigned int a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v5; // rbx

  v5 = 48LL * a1;
  if ( *(_DWORD *)&PmRegisters[v5 + 24] > a4 )
  {
    return 3221225507LL;
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)&PmRegisters[v5 + 8] + a2);
  if ( a5 )
  {
    *a5 = *(_DWORD *)&PmRegisters[v5 + 24];
  }
  return 0LL;
}
