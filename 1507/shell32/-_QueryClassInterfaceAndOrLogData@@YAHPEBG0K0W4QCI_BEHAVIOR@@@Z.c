/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180089528
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007C1DC (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x18001D740 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001D878 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x180089778 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800897E0 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x18025E274 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x18025EA44 (-_PumpForCache@@YAXPEBG@Z.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x180502750 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 */

__int64 __fastcall _QueryClassInterfaceAndOrLogData(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // esi
  __int64 v10; // rcx
  unsigned int hProcess; // eax
  wil::TraceLoggingProvider *v12; // rax
  int v14; // edx
  struct _SECURITY_ATTRIBUTES *v15; // r8
  struct _SECURITY_ATTRIBUTES *v16; // r9
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v18; // [rsp+38h] [rbp-C8h]
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _PROCESS_INFORMATION phkResult; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v22; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v23; // [rsp+90h] [rbp-70h] BYREF
  int Data; // [rsp+A0h] [rbp-60h] BYREF
  DWORD ExitCode; // [rsp+A8h] [rbp-58h] BYREF
  int pvData; // [rsp+ACh] [rbp-54h] BYREF
  DWORD v27[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _STARTUPINFOW v28; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v6 = 0;
  v23 = a1;
  v7 = a3;
  v22 = a2;
  Data = a3;
  v21 = a4;
  if ( a5 )
  {
LABEL_2:
    if ( v5 != 1 )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
    || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
  {
    if ( (int)StringCchCopyW((char *)SubKey, 167LL, (char *)L"CLSID\\") >= 0
      && (int)StringCchCatW(SubKey, 0xA7uLL, a1) >= 0
      && (int)StringCchCatW(SubKey, 0xA7uLL, L"\\ShellFolder") >= 0
      && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
    {
      v5 = 1;
      RegCloseKey((HKEY)phkResult.hProcess);
      goto LABEL_2;
    }
  }
  else if ( v7 == 4 )
  {
    v5 = 1;
LABEL_3:
    v7 = 0xFFFF;
    Data = 0xFFFF;
  }
LABEL_4:
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v7) < 0 )
    return v6;
  v27[0] = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          &pvData,
          v27) )
  {
    LOBYTE(v6) = pvData != 0;
    goto LABEL_9;
  }
  if ( (unsigned int)GetQICacheEntry(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
                       Value,
                       (struct QICACHEENTRY *)&phkResult)
    || !(unsigned int)IsEffectiveLowIL(v10)
    && (unsigned int)GetQICacheEntry(
                       L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                       Value,
                       (struct QICACHEENTRY *)&phkResult) )
  {
    hProcess = (unsigned int)phkResult.hProcess;
    if ( LODWORD(phkResult.hProcess) )
    {
LABEL_8:
      v6 = hProcess;
      goto LABEL_9;
    }
    if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)phkResult.hThread) )
    {
      hProcess = (unsigned int)phkResult.hProcess;
      goto LABEL_8;
    }
  }
  if ( v5 == 1 )
  {
    v6 = 1;
    v14 = 1;
LABEL_24:
    _CacheEntry(Value, v14);
    goto LABEL_9;
  }
  if ( GetSystemDirectoryW(SubKey, 0x104u) && PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    LODWORD(pcbData) = v7;
    if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) >= 0 )
    {
      v28.cb = 104;
      memset_0(&v28.lpReserved, 0, 0x60uLL);
      if ( (unsigned int)CreateProcessWithImpersonation(
                           SubKey,
                           CommandLine,
                           v15,
                           v16,
                           (int)a1,
                           (unsigned int)a2,
                           pcbData,
                           v18,
                           &v28,
                           &phkResult) )
      {
        if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
          TerminateProcess(phkResult.hProcess, 2u);
        else
          LOBYTE(v6) = ExitCode == 0;
        CloseHandle(phkResult.hThread);
        CloseHandle(phkResult.hProcess);
      }
      else if ( GetLastError() == 2 || GetLastError() == 1816 )
      {
        v6 = 1;
      }
    }
    v14 = v6;
    goto LABEL_24;
  }
LABEL_9:
  v12 = Shell32LoggingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
  {
    ExitCode = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           L"HasFlushedShellExtCache",
           0x10u,
           0LL,
           &phkResult,
           &ExitCode)
      || !LODWORD(phkResult.hProcess) )
    {
      Data = 1;
      if ( !RegSetKeyValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
              L"HasFlushedShellExtCache",
              4u,
              &Data,
              4u) )
      {
        _PumpForCache(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
        _PumpForCache(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
      }
    }
    else if ( v6 )
    {
      v19[0] = 0;
      Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        (unsigned int)&v23,
        (unsigned int)&v22,
        (unsigned int)&Data,
        (unsigned int)&v21,
        (__int64)v19);
    }
  }
  return v6;
}
