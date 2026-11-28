/*
 * XREFs of ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x18005E250
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18002AAE4 (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x1800DE27D (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@AEAAXPEAVCWERLoggerBase@Diagnostics@Microsoft@@@Z @ 0x180007F4C (--$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@-$shared_ptr@VCWERLoggerBase@Diagnostics@Micr.c)
 *     ?ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000B098 (-ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV-$vector@PEAVIExtension@Diagnostics@Microsof.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

const struct _TlgProvider_t **__fastcall Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger(
        const struct _TlgProvider_t **a1)
{
  __int128 *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r9
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  volatile signed __int32 *v7; // r14
  volatile signed __int32 *v9; // rdi
  int v10; // [rsp+30h] [rbp-39h] BYREF
  const struct _TlgProvider_t *v11; // [rsp+38h] [rbp-31h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-29h]
  _DWORD v13[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v15; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  int *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]

  v13[1] = 0;
  v2 = Microsoft::Diagnostics::CGlobal::ExtensionList();
  v5 = *(_QWORD **)v2;
  v6 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( *(_QWORD **)v2 == v6 )
  {
LABEL_8:
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v13[0] = -1;
      v17 = 0;
      v10 = 0;
      v20 = 0;
      v15 = v13;
      v18 = &v10;
      v16 = 4;
      v19 = 4;
      TlgWrite(v3, &unk_1801119F8, (LPCGUID)0x1000000, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *a1 = 0LL;
    a1[1] = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::_Resetp<Microsoft::Diagnostics::CWERLoggerBase>(a1);
  }
  else
  {
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, const struct _TlgProvider_t **))(*(_QWORD *)*v5 + 48LL))(*v5, &v11);
      v3 = v11;
      if ( v11 )
        break;
      v7 = v12;
      if ( v12 )
      {
        if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
      if ( ++v5 == v6 )
        goto LABEL_8;
    }
    *a1 = 0LL;
    a1[1] = 0LL;
    if ( a1 == &v11 )
    {
      v9 = v12;
    }
    else
    {
      v9 = (volatile signed __int32 *)a1[1];
      a1[1] = (const struct _TlgProvider_t *)v12;
      v11 = *a1;
      v12 = v9;
      *a1 = v3;
    }
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
  }
  return a1;
}
