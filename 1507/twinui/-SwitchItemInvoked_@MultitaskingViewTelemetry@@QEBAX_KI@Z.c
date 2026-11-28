/*
 * XREFs of ?SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KI@Z @ 0x1803A2E0C
 * Callers:
 *     ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803A2CE0 (-InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::SwitchItemInvoked_(MultitaskingViewTelemetry *this, __int64 a2, int a3)
{
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+5Ch] [rbp-2Ch]
  int *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF
  int v13; // [rsp+A0h] [rbp+18h] BYREF

  v13 = a3;
  v12 = a2;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)MultitaskingViewTelemetry::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( TlgKeywordOn(v3, 0x400000000000uLL) )
    {
      v8 = 0;
      v11 = 0;
      v6 = &v12;
      v9 = &v13;
      v7 = 8;
      v10 = 4;
      TlgWrite(v4, &unk_180625F33, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
