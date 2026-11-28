/*
 * XREFs of ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1804A7550
 * Callers:
 *     ??$Start@PEBGAEA_N@NotificationInvoke@SoftLandingTelemetry@@SA?AV01@$$QEAPEBGAEA_N@Z @ 0x1804A5F40 (--$Start@PEBGAEA_N@NotificationInvoke@SoftLandingTelemetry@@SA-AV01@$$QEAPEBGAEA_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800738E0 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::NotificationInvoke::StartActivity(
        SoftLandingTelemetry::NotificationInvoke *this,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  int v11; // r10d
  const GUID *v12; // rax
  int v13; // [rsp+30h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  int v18; // [rsp+6Ch] [rbp+13h]
  _BYTE v19[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]

  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v9 = *((_QWORD *)this + 6);
  v10 = *(const struct _TlgProvider_t **)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v17 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    v22 = 0;
    v20 = &v13;
    v13 = a3;
    v21 = v11;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v10, &unk_180629F80, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v6, v7, v8);
}
