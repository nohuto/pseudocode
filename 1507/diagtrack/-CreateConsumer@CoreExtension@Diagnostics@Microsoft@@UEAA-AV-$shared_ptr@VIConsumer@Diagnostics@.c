/*
 * XREFs of ?CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180087BC0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDelayAction@Diagnostics@Microsoft@@@Z @ 0x1800650D0 (--$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@-$shared_ptr@VIAction@Diagnostics@Microsoft@@@s.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088994 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateConsumer(__int64 a1, _QWORD *a2, char a3)
{
  Microsoft::Diagnostics::CETWConsumer *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r9
  __int128 v10; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp+7h] BYREF
  const char *v13; // [rsp+88h] [rbp+27h]
  int v14; // [rsp+90h] [rbp+2Fh]
  int v15; // [rsp+94h] [rbp+33h]
  _QWORD *v16; // [rsp+98h] [rbp+37h]
  int v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A4h] [rbp+43h]

  v11[1] = -2LL;
  v11[0] = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a3 == 1 )
  {
    v4 = (Microsoft::Diagnostics::CETWConsumer *)operator new(0x1D0uLL);
    *(_QWORD *)&v10 = v4;
    if ( v4 )
      v4 = (Microsoft::Diagnostics::CETWConsumer *)Microsoft::Diagnostics::CETWConsumer::CETWConsumer(v4);
    v10 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(
      &v10,
      (void (__fastcall ***)(_QWORD, __int64))v4);
    v5 = *((_QWORD *)&v10 + 1);
    *((_QWORD *)&v10 + 1) = a2[1];
    a2[1] = v5;
    v6 = v10;
    *(_QWORD *)&v10 = *a2;
    *a2 = v6;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v10);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v13 = "ETW";
      v14 = 4;
      v15 = 0;
      LODWORD(v11[0]) = 1;
      v16 = v11;
      v17 = 4;
      v18 = 0;
      TlgWrite(v7, &unk_1801127A8, (LPCGUID)0x1000000, v8, 4u, (EVENT_DATA_DESCRIPTOR *)v12);
    }
  }
  return a2;
}
