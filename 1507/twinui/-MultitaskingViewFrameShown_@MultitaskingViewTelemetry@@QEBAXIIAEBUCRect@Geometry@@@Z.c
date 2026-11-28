/*
 * XREFs of ?MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z @ 0x18009FED8
 * Callers:
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18009A100 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::MultitaskingViewFrameShown_(
        MultitaskingViewTelemetry *this,
        int a2,
        int a3,
        const struct Geometry::CRect *a4)
{
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE v7[32]; // [rsp+38h] [rbp-39h] BYREF
  int *v8; // [rsp+58h] [rbp-19h]
  __int64 v9; // [rsp+60h] [rbp-11h]
  int *v10; // [rsp+68h] [rbp-9h]
  __int64 v11; // [rsp+70h] [rbp-1h]
  const struct Geometry::CRect *v12; // [rsp+78h] [rbp+7h]
  __int64 v13; // [rsp+80h] [rbp+Fh]
  char *v14; // [rsp+88h] [rbp+17h]
  __int64 v15; // [rsp+90h] [rbp+1Fh]
  char *v16; // [rsp+98h] [rbp+27h]
  __int64 v17; // [rsp+A0h] [rbp+2Fh]
  char *v18; // [rsp+A8h] [rbp+37h]
  __int64 v19; // [rsp+B0h] [rbp+3Fh]
  int v20; // [rsp+E0h] [rbp+6Fh] BYREF
  int v21; // [rsp+E8h] [rbp+77h] BYREF

  v21 = a3;
  v20 = a2;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)MultitaskingViewTelemetry::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0x200000000000uLL) )
    {
      v9 = 4LL;
      v8 = &v20;
      v10 = &v21;
      v14 = (char *)a4 + 4;
      v16 = (char *)a4 + 8;
      v18 = (char *)a4 + 12;
      v11 = 4LL;
      v12 = a4;
      v13 = 4LL;
      v15 = 4LL;
      v17 = 4LL;
      v19 = 4LL;
      TlgWrite(v6, &unk_180625D0D, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v7);
    }
  }
}
