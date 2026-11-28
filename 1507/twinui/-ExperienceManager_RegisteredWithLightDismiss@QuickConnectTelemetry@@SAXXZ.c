/*
 * XREFs of ?ExperienceManager_RegisteredWithLightDismiss@QuickConnectTelemetry@@SAXXZ @ 0x18025EB7C
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CQuickConnectExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18025F570 (-OnClientWindowReadyForPresentationChanged@CQuickConnectExperienceManager@@AEAAJPEAUIClientWindo.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18025F49C (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 */

void QuickConnectTelemetry::ExperienceManager_RegisteredWithLightDismiss(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (`QuickConnectTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `QuickConnectTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`QuickConnectTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`QuickConnectTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180730B90 = (__int64)&BackTelemetry::`vftable';
    Context = &qword_180730B90;
    qword_180730B98 = *((_QWORD *)QuickConnectLoggingProvider::Instance() + 1);
    byte_180730BA0 = 0;
    dword_180730BA4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180730B90 + 8))(&qword_180730B90);
    InitOnceComplete(&`QuickConnectTelemetry::Instance'::`2'::wrapper, 0, &qword_180730B90);
  }
  v0 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_18062117F, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
