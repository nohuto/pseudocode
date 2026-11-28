/*
 * XREFs of ??0CTpLogger@@QEAA@XZ @ 0x1800C8F58
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?GetEnvironmentVariableUInt32@CTpSettings@@CAJPEAIPEBG@Z @ 0x1800D1514 (-GetEnvironmentVariableUInt32@CTpSettings@@CAJPEAIPEBG@Z.c)
 *     ?GetEnvironmentVariableBool@CTpSettings@@CAJPEAHPEBG@Z @ 0x1800D15A8 (-GetEnvironmentVariableBool@CTpSettings@@CAJPEAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
CTpLogger *__fastcall CTpLogger::CTpLogger(CTpLogger *this)
{
  unsigned int DWORD; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  DWORD EnvironmentVariableW; // eax
  DWORD v6; // esi
  WCHAR *v7; // rax
  wchar_t *v8; // rdi
  DWORD v9; // eax
  int v11; // [rsp+28h] [rbp-38h]
  wchar_t *String[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+20h] BYREF

  *(_QWORD *)this = &CTpLogger::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v13 = 0;
  if ( CTpSettings::GetEnvironmentVariableUInt32(&v13, L"TP_LOGGER_MAX_SESSION_LOGS") >= 0 )
    DWORD = 0;
  else
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
              L"LoggerMaxSessionLogs",
              v13,
              0LL,
              v11);
  *((_DWORD *)this + 24) = DWORD;
  v13 = 0;
  if ( CTpSettings::GetEnvironmentVariableBool((int *)&v13, L"TP_LOGGER_ENABLED") >= 0 )
    v3 = 0;
  else
    v3 = UtilRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
           L"LoggerEnabled",
           0,
           0LL,
           v11);
  *((_DWORD *)this + 25) = v3;
  v13 = 0;
  if ( CTpSettings::GetEnvironmentVariableBool((int *)&v13, L"TP_LOGGER_BINARY_DUMP_ENABLED") >= 0 )
    v4 = 0;
  else
    v4 = UtilRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
           L"LoggerBinaryDumpEnabled",
           0,
           0LL,
           v11);
  *((_DWORD *)this + 26) = v4;
  String[0] = 0LL;
  String[1] = 0LL;
  EnvironmentVariableW = GetEnvironmentVariableW(L"TP_LOGGER_DIRECTORY", 0LL, 0);
  v6 = EnvironmentVariableW;
  if ( EnvironmentVariableW - 1 <= 0x7FFE )
  {
    v7 = (WCHAR *)malloc(2LL * EnvironmentVariableW);
    v8 = (wchar_t *)v7;
    if ( v7 )
    {
      v9 = GetEnvironmentVariableW(L"TP_LOGGER_DIRECTORY", v7, v6);
      if ( v9 && v9 < v6 )
        goto LABEL_18;
      free(v8);
    }
  }
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
         L"LoggerDirectory",
         0LL,
         (struct CString *)String,
         0,
         1) >= 0 )
  {
    v8 = _wcsdup(String[0]);
LABEL_18:
    CString::UnInitialize((CString *)String, 1);
    goto LABEL_19;
  }
  CString::UnInitialize((CString *)String, 1);
  v8 = 0LL;
LABEL_19:
  *((_QWORD *)this + 6) = v8;
  return this;
}
