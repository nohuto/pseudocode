/*
 * XREFs of ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180086E60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDelayAction@Diagnostics@Microsoft@@@Z @ 0x1800650D0 (--$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@-$shared_ptr@VIAction@Diagnostics@Microsoft@@@s.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z @ 0x18008EF10 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t **__fastcall Microsoft::Diagnostics::CoreExtension::CreateTriggerByName(
        __int64 a1,
        wchar_t **a2,
        const wchar_t *a3)
{
  const wchar_t *v5; // rcx
  bool v6; // bl
  wchar_t *v7; // rax
  wchar_t *v8; // rbx
  wchar_t *v9; // rcx
  wchar_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r9
  _QWORD v14[3]; // [rsp+50h] [rbp-21h] BYREF
  wchar_t *String1[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v16; // [rsp+78h] [rbp+7h]
  unsigned __int64 v17; // [rsp+80h] [rbp+Fh]
  const char *v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+90h] [rbp+1Fh]
  _QWORD *v20; // [rsp+98h] [rbp+27h]
  __int64 v21; // [rsp+A0h] [rbp+2Fh]

  v14[1] = -2LL;
  v14[0] = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"etwtrigger", 0xAuLL);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const wchar_t **)a3;
  v5 = (const wchar_t *)String1;
  if ( v17 >= 8 )
    v5 = String1[0];
  v6 = _wcsicmp(v5, a3) == 0;
  if ( v17 >= 8 )
    operator delete(String1[0]);
  if ( v6 )
  {
    v7 = (wchar_t *)operator new(0x170uLL);
    v8 = v7;
    String1[0] = v7;
    if ( v7 )
    {
      Microsoft::Diagnostics::CETWTrigger::CETWTrigger(v7, &GUID_NULL, 0LL);
      *(_QWORD *)v8 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
    }
    else
    {
      v8 = 0LL;
    }
    *(_OWORD *)String1 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
      String1,
      (void (__fastcall ***)(_QWORD, __int64))v8);
    v9 = String1[1];
    String1[1] = a2[1];
    a2[1] = v9;
    v10 = String1[0];
    String1[0] = *a2;
    *a2 = v10;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v18 = "ETW";
      v19 = 4LL;
      LODWORD(v14[0]) = 1;
      v20 = v14;
      v21 = 4LL;
      TlgWrite(v11, &unk_180112820, (LPCGUID)0x1000000, v12, 4u, (EVENT_DATA_DESCRIPTOR *)String1);
    }
  }
  return a2;
}
