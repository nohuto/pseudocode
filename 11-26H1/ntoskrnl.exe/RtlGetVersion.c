/*
 * XREFs of RtlGetVersion
 * Callers:
 *     _SysCtxOpenMachine
 *     EtwpTraceSystemInitialization
 *     PopEtInit
 *     RtlVerifyVersionInfo
 *     SdbpMatchOsVersion
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 *     Win7RtlGetVersion
 *     Win81RtlGetVersion
 *     Win8RtlGetVersion
 * Callees:
 *     RtlGetNtProductType
 *     RtlGetSuiteMask
 */

NTSTATUS __stdcall RtlGetVersion(PRTL_OSVERSIONINFOW lpVersionInformation)
{
  ULONG v2; // eax
  bool v3; // zf
  __int16 SuiteMask; // ax
  _NT_PRODUCT_TYPE NtProductType; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)&lpVersionInformation->dwMajorVersion = 10LL;
  lpVersionInformation->dwBuildNumber = (unsigned __int16)NtBuildNumber;
  v2 = lpVersionInformation->dwOSVersionInfoSize - 284;
  NtProductType = 0;
  lpVersionInformation->dwPlatformId = 2;
  if ( (v2 & 0xFFFFFFF7) == 0 )
  {
    LOWORD(lpVersionInformation[1].dwOSVersionInfoSize) = BYTE1(CmNtCSDVersion);
    HIWORD(lpVersionInformation[1].dwOSVersionInfoSize) = (unsigned __int8)CmNtCSDVersion;
    v3 = (_DWORD)InitializationPhase == 0;
    LOWORD(lpVersionInformation[1].dwMajorVersion) = 0;
    BYTE2(lpVersionInformation[1].dwMajorVersion) = 0;
    if ( !v3 )
    {
      if ( RtlGetNtProductType(&NtProductType) )
      {
        BYTE2(lpVersionInformation[1].dwMajorVersion) = NtProductType;
      }
      SuiteMask = RtlGetSuiteMask();
      v3 = lpVersionInformation->dwOSVersionInfoSize == 292;
      LOWORD(lpVersionInformation[1].dwMajorVersion) = SuiteMask;
      if ( v3 )
      {
        lpVersionInformation[1].dwMinorVersion = RtlGetSuiteMask() & 0x1FFFF;
      }
    }
    HIBYTE(lpVersionInformation[1].dwMajorVersion) = 0;
  }
  return 0;
}
