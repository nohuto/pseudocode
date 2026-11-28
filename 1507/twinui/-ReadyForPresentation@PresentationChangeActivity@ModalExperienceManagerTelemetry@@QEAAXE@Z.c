/*
 * XREFs of ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x1804F9510
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1804FC9A0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
        ModalExperienceManagerTelemetry::PresentationChangeActivity *this,
        char a2)
{
  __int64 v2; // r8
  const struct _TlgProvider_t *v3; // rcx
  _QWORD v4[5]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+5Ch] [rbp-1Ch]
  char v7; // [rsp+88h] [rbp+10h] BYREF

  v7 = a2;
  v2 = *((_QWORD *)this + 6);
  v3 = *(const struct _TlgProvider_t **)(v2 + 40);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4[4] = &v7;
    v6 = 0;
    v5 = 1;
    TlgWrite(v3, &unk_18062DA07, (LPCGUID)(v2 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v4);
  }
}
