/*
 * XREFs of ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18002AAE4
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18002AD5C (-LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x18005E250 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs(int *a1)
{
  int v2; // edi
  bool IsTestHookEnabled; // bl
  const GUID *v4; // r8
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  volatile signed __int32 *v12; // rdi
  int v14; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v16; // [rsp+40h] [rbp-61h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-59h]
  __int64 v18; // [rsp+50h] [rbp-51h]
  unsigned __int16 v19[4]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v20; // [rsp+68h] [rbp-39h]
  unsigned __int64 v21; // [rsp+70h] [rbp-31h]
  _BYTE pData[32]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-9h] BYREF
  _BYTE v24[32]; // [rsp+B8h] [rbp+17h] BYREF

  v18 = -2LL;
  v2 = 7;
  v21 = 7LL;
  v20 = 0LL;
  v19[0] = 0;
  std::wstring::assign((void **)v19, (char *)L"Disabled", 8uLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v19);
  if ( v21 >= 8 )
    operator delete(*(void **)v19);
  if ( IsTestHookEnabled )
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      TlgWrite(
        (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000),
        &unk_18011105A,
        v4,
        v5,
        2u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *a1 = 0;
  }
  else
  {
    v14 = 7;
    if ( (unsigned int)WinSqmIsOptedInEx(4LL) )
    {
      v2 = 47;
      v14 = 47;
    }
    else if ( (unsigned int)dword_180143610 > 4
           && (qword_180143620 & 0x10000) != 0
           && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      TlgWrite(v6, &unk_18011102E, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
    v15 = 0;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      (const unsigned __int16 *)&psz.Data4[4],
      L"EscalationsDisabled",
      &v15);
    if ( v15 == 1 )
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x10000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        TlgWrite(v9, &unk_180110FFB, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v24);
      }
    }
    else
    {
      Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger(&v16);
      if ( v16 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16) )
      {
        v2 |= 0x1D0u;
        v14 = v2;
      }
      if ( v17 )
      {
        if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
        {
          v12 = v17;
          (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
          if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
        }
        v2 = v14;
      }
    }
    Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::CAuthorizationInfo *)&v14);
    *a1 = v2;
  }
  return a1;
}
