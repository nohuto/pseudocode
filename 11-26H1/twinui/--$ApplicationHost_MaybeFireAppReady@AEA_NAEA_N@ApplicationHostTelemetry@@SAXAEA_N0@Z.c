/*
 * XREFs of ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x180143C20
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180146360 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800158B0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Provider@ApplicationHostLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801459C0 (-Provider@ApplicationHostLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>(char *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r10
  char v6; // cl
  char v8; // [rsp+30h] [rbp-68h] BYREF
  char v9; // [rsp+31h] [rbp-67h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  __int64 v12; // [rsp+68h] [rbp-30h]
  char *v13; // [rsp+70h] [rbp-28h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v4 = ApplicationHostLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2;
      v9 = *a1;
      v8 = v6;
      v13 = &v8;
      v14 = 1LL;
      v11 = &v9;
      v12 = 1LL;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_18046B203, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
