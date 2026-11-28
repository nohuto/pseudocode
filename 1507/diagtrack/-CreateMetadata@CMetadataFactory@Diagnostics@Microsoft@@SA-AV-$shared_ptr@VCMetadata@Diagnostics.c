/*
 * XREFs of ?CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E75C
 * Callers:
 *     _lambda_ca6870458970a37a557b9c100425a051_::operator() @ 0x18003ACC0 (_lambda_ca6870458970a37a557b9c100425a051_--operator().c)
 *     _lambda_4d3bfcd5f5e71908d74c055b7372b55a_::operator() @ 0x18003B0AC (_lambda_4d3bfcd5f5e71908d74c055b7372b55a_--operator().c)
 *     ??$ResultFromException@V_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@wil@@YAJ$$QEAV_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@Z @ 0x18003C780 (--$ResultFromException@V_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@wil@@YAJ$$QEAV_lambda_98f8e9.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000B098 (-ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV-$vector@PEAVIExtension@Diagnostics@Microsof.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CMetadataFactory::CreateMetadata(__int64 *a1, __int64 a2)
{
  __int128 *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r9
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v11; // rdx
  int v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+40h] [rbp-29h]
  _DWORD v15[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+7Ch] [rbp+13h]
  int *v20; // [rsp+80h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]

  v15[1] = 0;
  v4 = Microsoft::Diagnostics::CGlobal::ExtensionList();
  v7 = *(_QWORD **)v4;
  v8 = (_QWORD *)*((_QWORD *)v4 + 1);
  while ( 1 )
  {
    if ( v7 == v8 )
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v15[0] = -1;
        v19 = 0;
        v12 = 0;
        v22 = 0;
        v17 = v15;
        v20 = &v12;
        v18 = 4;
        v21 = 4;
        TlgWrite(v5, &unk_180111ABC, (LPCGUID)0x1000000, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *a1 = 0LL;
      a1[1] = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a1);
      return a1;
    }
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v7 + 32LL))(*v7, &v13, a2);
    v9 = v13;
    if ( v13 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v13);
    ++v7;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != &v13 )
  {
    v11 = a1[1];
    a1[1] = v14;
    v13 = *a1;
    v14 = v11;
    *a1 = v9;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v13);
  return a1;
}
