/*
 * XREFs of ?CreateScenarioManager@CScenarioManagerFactory@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18005E450
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000B098 (-ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV-$vector@PEAVIExtension@Diagnostics@Microsof.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManagerFactory::CreateScenarioManager(_QWORD *a1)
{
  __int128 *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r9
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  _DWORD v9[2]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _DWORD *v11; // [rsp+68h] [rbp+17h]
  int v12; // [rsp+70h] [rbp+1Fh]
  int v13; // [rsp+74h] [rbp+23h]
  __int64 *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]

  v9[1] = 0;
  v2 = Microsoft::Diagnostics::CGlobal::ExtensionList();
  v5 = *(_QWORD **)v2;
  v6 = (_QWORD *)*((_QWORD *)v2 + 1);
  while ( v5 != v6 )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v5 + 56LL))(*v5, &v8);
    if ( v8 )
    {
      *a1 = v8;
      return a1;
    }
    ++v5;
  }
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x1000000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
  {
    v9[0] = -1;
    v13 = 0;
    LODWORD(v8) = 0;
    v16 = 0;
    v11 = v9;
    v14 = &v8;
    v12 = 4;
    v15 = 4;
    TlgWrite(v3, &unk_180111A36, (LPCGUID)0x1000000, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *a1 = 0LL;
  return a1;
}
