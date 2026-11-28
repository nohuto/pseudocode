/*
 * XREFs of ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18005E570
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039540 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000B098 (-ExtensionList@CGlobal@Diagnostics@Microsoft@@SAAEBV-$vector@PEAVIExtension@Diagnostics@Microsof.c)
 *     ?FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18005E720 (-FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CConsumerFactory::CreateConsumer(__int64 *a1, unsigned __int8 a2)
{
  __int128 *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r8
  const GUID *v7; // r9
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v13; // eax
  int v14; // edx
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-41h]
  int v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h]
  _DWORD v19[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v21; // [rsp+70h] [rbp+7h]
  int v22; // [rsp+78h] [rbp+Fh]
  int v23; // [rsp+7Ch] [rbp+13h]
  int *v24; // [rsp+80h] [rbp+17h]
  int v25; // [rsp+88h] [rbp+1Fh]
  int v26; // [rsp+8Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19[1] = 0;
  if ( a2 >= 2u )
  {
    v13 = wil::verify_hresult<long>(0x80070057);
    LODWORD(pData) = v14;
    wil::details::in1diag3::FailFast_HrMsg(
      retaddr,
      (void *)0x2A,
      (unsigned int)"base\\diagnosis\\diagtrack\\factories\\consumerfactory.cpp",
      (const char *)v13,
      (int)"Unsupported consumer TriggerDataType = %d",
      (const char *)pData);
    JUMPOUT(0x18005E718LL);
  }
  v4 = Microsoft::Diagnostics::CGlobal::ExtensionList();
  v8 = *(_QWORD **)v4;
  v9 = (_QWORD *)*((_QWORD *)v4 + 1);
  while ( 1 )
  {
    if ( v8 == v9 )
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v19[0] = -1;
        v23 = 0;
        v16 = 0;
        v26 = 0;
        v21 = v19;
        v24 = &v16;
        v22 = 4;
        v25 = 4;
        TlgWrite(v5, &unk_180111A80, (LPCGUID)0x1000000, v7, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
      }
      *a1 = 0LL;
      a1[1] = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a1);
      return a1;
    }
    LOBYTE(v6) = a2;
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v8 + 40LL))(*v8, &v17, v6);
    v10 = v17;
    if ( v17 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v17);
    ++v8;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != &v17 )
  {
    v11 = a1[1];
    a1[1] = v18;
    v17 = *a1;
    v18 = v11;
    *a1 = v10;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v17);
  return a1;
}
