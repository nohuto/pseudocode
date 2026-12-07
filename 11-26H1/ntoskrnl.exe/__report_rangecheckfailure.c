/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     _CmGetDeviceChildren
 *     AuthzBasepEvaluateAceCondition
 *     CmpInitializeMachineDependentConfiguration
 *     CmpSetupConfigurationTree
 *     CmSelectQualifiedInstallLanguage
 *     inflate_table
 *     InitLoadDebuggerSymbols
 *     KdInitSystem
 *     KeWaitForMultipleObjects
 *     KsepMatchInitBiosInfo
 *     LdrpGetResourceFileName
 *     LocalGetStringForControl
 *     PiDevCfgSplitDriverConfigurationId
 *     PopDetermineBucketFrequencies
 *     RtlCultureNameToLCID
 *     RtlUnicodeStringToInt64
 *     VfUtilPrintCheckinString
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  KeBugCheckEx(0xF7u, 8uLL, _security_cookie, _security_cookie_complement, 0LL);
}
