/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1800C4640
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800BE954 (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(__int64 a1, int a2, int a3, int a4)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // [rsp+38h] [rbp-51h] BYREF
  int v10; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v11; // [rsp+40h] [rbp-49h] BYREF
  BOOL fPending; // [rsp+44h] [rbp-45h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-31h] BYREF
  int *v15; // [rsp+78h] [rbp-11h]
  int v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+84h] [rbp-5h]
  int *v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+90h] [rbp+7h]
  int v20; // [rsp+94h] [rbp+Bh]
  int *v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+A0h] [rbp+17h]
  int v23; // [rsp+A4h] [rbp+1Bh]
  int *v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+B0h] [rbp+27h]
  int v26; // [rsp+B4h] [rbp+2Bh]
  int v27; // [rsp+F0h] [rbp+67h] BYREF

  v27 = a2;
  if ( (`DisplayTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplayTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplayTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplayTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180376518 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_180376518;
    qword_180376520 = *((_QWORD *)DisplayLogging::Instance() + 1);
    byte_180376528 = 0;
    dword_18037652C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180376518 + 8))(&qword_180376518);
    InitOnceComplete(&`DisplayTelemetry::Instance'::`2'::wrapper, 0, &qword_180376518);
  }
  result = (unsigned __int8)Context;
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    result = TlgKeywordOn(v7, 0x400000000000uLL);
    if ( result )
    {
      v17 = 0;
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v15 = &v27;
      v18 = &v11;
      v21 = &v9;
      v24 = &v10;
      v16 = 4;
      v11 = a3;
      v19 = 4;
      v9 = a4;
      v22 = 4;
      v10 = 3;
      v25 = 4;
      return TlgWrite(v8, &unk_18029819B, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
