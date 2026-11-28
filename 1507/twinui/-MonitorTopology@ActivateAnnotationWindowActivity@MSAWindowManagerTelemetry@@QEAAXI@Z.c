/*
 * XREFs of ?MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z @ 0x18037D2E0
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037CDF0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::MonitorTopology(
        MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *this,
        int a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]
  int v9; // [rsp+88h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x200000000000uLL) )
    {
      v8 = 0;
      v6 = &v9;
      v7 = 4;
      TlgWrite(v3, &unk_180624932, (LPCGUID)(v4 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
