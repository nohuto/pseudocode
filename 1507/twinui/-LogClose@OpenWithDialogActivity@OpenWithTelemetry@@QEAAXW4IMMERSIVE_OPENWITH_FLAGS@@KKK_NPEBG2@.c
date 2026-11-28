/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG2@Z @ 0x180272C34
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802774A0 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        char a6,
        const WCHAR *pwsz,
        const WCHAR *a8)
{
  __int64 v8; // rax
  int v11; // r9d
  __int64 v12; // r11
  TraceLoggingHProvider v13; // r10
  char v15; // [rsp+30h] [rbp-99h] BYREF
  int v16; // [rsp+34h] [rbp-95h] BYREF
  int v17; // [rsp+38h] [rbp-91h] BYREF
  int v18; // [rsp+3Ch] [rbp-8Dh] BYREF
  int v19; // [rsp+40h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-79h] BYREF
  int *v21; // [rsp+70h] [rbp-59h]
  __int64 v22; // [rsp+78h] [rbp-51h]
  int *v23; // [rsp+80h] [rbp-49h]
  __int64 v24; // [rsp+88h] [rbp-41h]
  int *v25; // [rsp+90h] [rbp-39h]
  __int64 v26; // [rsp+98h] [rbp-31h]
  int *v27; // [rsp+A0h] [rbp-29h]
  __int64 v28; // [rsp+A8h] [rbp-21h]
  char *v29; // [rsp+B0h] [rbp-19h]
  __int64 v30; // [rsp+B8h] [rbp-11h]
  _BYTE v31[16]; // [rsp+C0h] [rbp-9h] BYREF
  _BYTE v32[16]; // [rsp+D0h] [rbp+7h] BYREF

  v8 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v8 + 40) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      v19 = a2;
      v21 = &v19;
      v22 = 4LL;
      v23 = &v16;
      v16 = a3;
      v25 = &v17;
      v18 = a5;
      v27 = &v18;
      v15 = a6;
      v29 = &v15;
      v24 = 4LL;
      v17 = v11;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, a8);
      LOBYTE(v8) = TlgWrite(
                     v13,
                     &unk_180622559,
                     (LPCGUID)(*(_QWORD *)(v12 + 48) + 8LL),
                     0LL,
                     9u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
