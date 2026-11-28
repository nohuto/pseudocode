/*
 * XREFs of ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1804FB2BC
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804FD0A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
        ModalExperienceManagerTelemetry::ViewChangeActivity *this,
        unsigned int a2)
{
  const CHAR *v2; // rdx
  __int64 v3; // r9
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( **(_DWORD **)(*((_QWORD *)this + 6) + 40LL) > 5u )
  {
    if ( a2 >= 4 )
      v2 = "Unknown";
    else
      v2 = `ModalExperienceManagerTelemetry::_GetViewEventName'::`2'::c_eventNames[a2];
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v6, v2);
    TlgWrite(v4, &unk_18062DA41, (LPCGUID)(*(_QWORD *)(v3 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
