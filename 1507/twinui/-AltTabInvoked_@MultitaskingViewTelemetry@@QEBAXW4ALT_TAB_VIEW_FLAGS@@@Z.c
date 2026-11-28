/*
 * XREFs of ?AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z @ 0x18009FE1C
 * Callers:
 *     _lambda_ab722a24dce5557c3c64f35ffbb51738_::operator() @ 0x18009F958 (_lambda_ab722a24dce5557c3c64f35ffbb51738_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall MultitaskingViewTelemetry::AltTabInvoked_(__int64 a1, char a2)
{
  struct MultitaskingViewTelemetry *v3; // rax
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  char v7; // [rsp+30h] [rbp-68h] BYREF
  bool v8; // [rsp+31h] [rbp-67h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  char *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v3 = MultitaskingViewTelemetry::Instance();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(v4, 0x200000000000uLL);
    if ( (_BYTE)v3 )
    {
      v12 = 0;
      v11 = 1;
      v7 = a2 & 1;
      v15 = 0;
      v8 = (a2 & 2) != 0;
      v10 = &v8;
      v13 = &v7;
      v14 = 1;
      LOBYTE(v3) = TlgWrite(v5, &unk_1806251A0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v3;
}
