/*
 * XREFs of PerfDiagInitialize
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwRegister
 *     EtwUnregister
 *     EtwWriteStartScenario
 */

int PerfDiagInitialize()
{
  int result; // eax
  ULONGLONG RegHandle; // [rsp+30h] [rbp-20h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-18h] BYREF

  RegHandle = 0LL;
  qword_140F04860 = 0LL;
  dword_140F04868 = 0;
  EtwRegister(&MS_Kernel_BootDiagnostics_SystemProxy_Provider, PerfDiagpBootSystemProxyCallback, 0LL, &PerfDiagGlobals);
  EtwRegister(&MS_Kernel_BootDiagnostics_UserProxy_Provider, PerfDiagpBootUserProxyCallback, 0LL, &qword_140F04848);
  EtwRegister(
    &MS_Kernel_SecondaryLogonDiagnostics_Proxy_Provider,
    PerfDiagpSecondaryLogonProxyCallback,
    0LL,
    &qword_140F04850);
  EtwRegister(&MS_Kernel_ShutdownDiagnostics_Proxy_Provider, PerfDiagpShutdownProxyCallback, 0LL, &qword_140F04858);
  result = EtwRegister(&MS_Kernel_BootDiagnostics_Provider, 0LL, 0LL, &RegHandle);
  if ( result >= 0 )
  {
    ActivityId.Data1 = 1729382729;
    *(_DWORD *)&ActivityId.Data2 = 1213813042;
    *(_DWORD *)ActivityId.Data4 = 933705344;
    *(_DWORD *)&ActivityId.Data4[4] = -668649292;
    EtwWriteStartScenario((ULONG_PTR *)RegHandle, (EVENT_DESCRIPTOR *)&KMBootEvt_SystemBoot_Start, &ActivityId, 0, 0LL);
    return EtwUnregister(RegHandle);
  }
  return result;
}
