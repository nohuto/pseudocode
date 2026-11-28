/*
 * XREFs of ?ItemUnpinned_@CLauncherTelemetry@@QEAAXW4Location@LauncherTelemetry@@0W4PinningMethod@3@@Z @ 0x1802B1188
 * Callers:
 *     ??$ItemUnpinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEAW4Location@LauncherTelemetry@@0$$QEAW4PinningMethod@2@@Z @ 0x1802B0EE4 (--$ItemUnpinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$Q.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall CLauncherTelemetry::ItemUnpinned_(__int64 a1, int a2, int a3, int a4)
{
  struct CLauncherTelemetry *v7; // rax
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  int v11; // [rsp+38h] [rbp-19h] BYREF
  int v12; // [rsp+3Ch] [rbp-15h] BYREF
  int v13; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  int *v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  int *v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v7 = CLauncherTelemetry::Instance();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn(v8, 0x200000000000uLL);
    if ( (_BYTE)v7 )
    {
      v13 = a2;
      v15 = &v13;
      v17 = &v11;
      v19 = &v12;
      v16 = 4LL;
      v11 = a3;
      v18 = 4LL;
      v12 = a4;
      v20 = 4LL;
      LOBYTE(v7) = TlgWrite(v9, &unk_180622851, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
