/*
 * XREFs of ?CreateScenarioManager@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087E60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioManager **__fastcall Microsoft::Diagnostics::CoreExtension::CreateScenarioManager(
        __int64 a1,
        Microsoft::Diagnostics::CScenarioManager **a2)
{
  Microsoft::Diagnostics::CScenarioManager *v3; // rax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r9
  Microsoft::Diagnostics::CScenarioManager *v7; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+38h] [rbp-70h]
  __int64 v9; // [rsp+40h] [rbp-68h]
  char pData[32]; // [rsp+50h] [rbp-58h] BYREF
  const char *v11; // [rsp+70h] [rbp-38h]
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+7Ch] [rbp-2Ch]
  Microsoft::Diagnostics::CScenarioManager **v14; // [rsp+80h] [rbp-28h]
  int v15; // [rsp+88h] [rbp-20h]
  int v16; // [rsp+8Ch] [rbp-1Ch]

  v9 = -2LL;
  v8 = 0;
  v3 = (Microsoft::Diagnostics::CScenarioManager *)operator new(0x380uLL);
  v7 = v3;
  if ( v3 )
    v3 = Microsoft::Diagnostics::CScenarioManager::CScenarioManager(v3);
  *a2 = v3;
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x1000000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
  {
    v11 = "Windows";
    v12 = 8;
    v13 = 0;
    LODWORD(v7) = 1;
    v14 = &v7;
    v15 = 4;
    v16 = 0;
    TlgWrite(v4, &unk_180112720, (LPCGUID)0x1000000, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
