/*
 * XREFs of ?CreateAction@CActionFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x18005EA2C
 * Callers:
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180054728 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x180055000 (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000B098 (-ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV-$vector@PEAVIExtension@Diagnostics@Microsof.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CActionFactory::CreateAction(__int64 *a1, __int64 a2, char a3)
{
  __int128 *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r9
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rax
  int v13; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+38h] [rbp-41h] BYREF
  __int64 v15; // [rsp+40h] [rbp-39h]
  _DWORD v16[2]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  _DWORD *v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  int *v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]

  v16[1] = 0;
  v6 = Microsoft::Diagnostics::CGlobal::ExtensionList();
  v9 = *(_QWORD **)v6;
  v10 = (_QWORD *)*((_QWORD *)v6 + 1);
  while ( 1 )
  {
    if ( v9 == v10 )
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v16[0] = -1;
        v18 = v16;
        v20 = &v13;
        v19 = 4LL;
        v13 = 0;
        v21 = 4LL;
        TlgWrite(v7, &unk_180111B32, (LPCGUID)0x1000000, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *a1 = 0LL;
      a1[1] = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a1);
      return a1;
    }
    LOBYTE(v8) = a3;
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64, const GUID *))(*(_QWORD *)*v9 + 8LL))(*v9, &v14, a2, v8);
    v11 = v14;
    if ( v14 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v14);
    ++v9;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != &v14 )
  {
    a1[1] = v15;
    *a1 = v11;
    v15 = 0LL;
    v14 = 0LL;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v14);
  return a1;
}
