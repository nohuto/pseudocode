/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1805A2560
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1805A1B0C (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(__int64 a1, int a2, int a3)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // [rsp+38h] [rbp-41h] BYREF
  int v8; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v9; // [rsp+40h] [rbp-39h] BYREF
  BOOL fPending; // [rsp+44h] [rbp-35h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-21h] BYREF
  int *v13; // [rsp+78h] [rbp-1h]
  int v14; // [rsp+80h] [rbp+7h]
  int v15; // [rsp+84h] [rbp+Bh]
  int *v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+90h] [rbp+17h]
  int v18; // [rsp+94h] [rbp+1Bh]
  int *v19; // [rsp+98h] [rbp+1Fh]
  int v20; // [rsp+A0h] [rbp+27h]
  int v21; // [rsp+A4h] [rbp+2Bh]
  int *v22; // [rsp+A8h] [rbp+2Fh]
  int v23; // [rsp+B0h] [rbp+37h]
  int v24; // [rsp+B4h] [rbp+3Bh]
  int v25; // [rsp+E0h] [rbp+67h] BYREF

  v25 = a2;
  if ( (`DisplayTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplayTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplayTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplayTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180730DF8 = (__int64)&BackTelemetry::`vftable';
    Context = &qword_180730DF8;
    qword_180730E00 = *((_QWORD *)DisplayLogging::Instance() + 1);
    byte_180730E08 = 0;
    dword_180730E0C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180730DF8 + 8))(&qword_180730DF8);
    InitOnceComplete(&`DisplayTelemetry::Instance'::`2'::wrapper, 0, &qword_180730DF8);
  }
  result = (unsigned __int8)Context;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    result = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( result )
    {
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v13 = &v25;
      v16 = &v9;
      v19 = &v7;
      v22 = &v8;
      v14 = 4;
      v9 = a3;
      v17 = 4;
      v7 = 3;
      v20 = 4;
      v8 = 4;
      v23 = 4;
      return TlgWrite(v6, &unk_18062F265, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
