/*
 * XREFs of ?CreateWerLogger@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x180087D00
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$make_shared@VCWERLoggerPhone@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCWERLoggerPhone@Diagnostics@Microsoft@@@0@XZ @ 0x180087F54 (--$make_shared@VCWERLoggerPhone@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCWERLoggerPhone@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateWerLogger(__int64 a1, _QWORD *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r9
  volatile signed __int32 *v5; // rdi
  _DWORD v7[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-70h] BYREF
  volatile signed __int32 *v9; // [rsp+40h] [rbp-68h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  const char *v11; // [rsp+70h] [rbp-38h]
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+7Ch] [rbp-2Ch]
  _DWORD *v14; // [rsp+80h] [rbp-28h]
  int v15; // [rsp+88h] [rbp-20h]
  int v16; // [rsp+8Ch] [rbp-1Ch]

  v7[1] = 0;
  v3 = (const struct _TlgProvider_t *)std::make_shared<Microsoft::Diagnostics::CWERLoggerPhone>(v8);
  *a2 = *(_QWORD *)v3;
  a2[1] = *((_QWORD *)v3 + 1);
  *(_QWORD *)v3 = 0LL;
  *((_QWORD *)v3 + 1) = 0LL;
  v5 = v9;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x1000000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
  {
    v13 = 0;
    v16 = 0;
    v11 = "Phone";
    v14 = v7;
    v12 = 6;
    v7[0] = 1;
    v15 = 4;
    TlgWrite(v3, &unk_18011276A, (LPCGUID)0x1000000, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
