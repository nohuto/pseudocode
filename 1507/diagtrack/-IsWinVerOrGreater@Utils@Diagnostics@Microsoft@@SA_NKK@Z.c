/*
 * XREFs of ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x180016DA4
 * Callers:
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800293D4 (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180047120 (-CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x18005FE70 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089C24 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::IsWinVerOrGreater(DWORD a1, DWORD a2)
{
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, 0x11CuLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  return RtlGetVersion(&VersionInformation) >= 0
      && (a1 < VersionInformation.dwMajorVersion
       || a1 == VersionInformation.dwMajorVersion && a2 <= VersionInformation.dwMinorVersion);
}
