/*
 * XREFs of __security_check_cookie @ 0x18000B5E0
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001140 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001510 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B40 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001FC0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x180002240 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002D7C (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002ECC (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180003010 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x1800037C0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     LUASetUIAToken @ 0x180004640 (LUASetUIAToken.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004F50 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180005A1C (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18000637C (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800074A0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x1800076E0 (-LicenseCheck@@YAHXZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000A8E0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     __GSHandlerCheckCommon @ 0x18000BB4C (__GSHandlerCheckCommon.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x180018E58 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180019A14 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
