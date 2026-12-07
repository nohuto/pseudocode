/*
 * XREFs of ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ
 * Callees:
 *     ?Provider@ApplicationHostLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>(char *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r10
  char v6; // cl
  char v8; // [rsp+30h] [rbp-68h] BYREF
  char v9; // [rsp+31h] [rbp-67h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-58h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  __int64 v12; // [rsp+68h] [rbp-30h]
  char *v13; // [rsp+70h] [rbp-28h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v4 = ApplicationHostLogging::Provider((__int64)a1);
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
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_18046B203, 0LL, 0LL, 4u, &v10);
    }
  }
  return (char)v4;
}
