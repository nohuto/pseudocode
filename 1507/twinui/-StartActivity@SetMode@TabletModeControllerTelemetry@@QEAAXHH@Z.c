/*
 * XREFs of ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1804E1F88
 * Callers:
 *     ??$?0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@SetMode@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@Z @ 0x1804E061C (--$-0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@SetMode@TabletModeControllerTelemetry@@AEAA@U-$in.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800738E0 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::SetMode::StartActivity(
        TabletModeControllerTelemetry::SetMode *this,
        int a2,
        int a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  int *v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+7Ch] [rbp+23h]
  int *v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]
  int v21; // [rsp+C8h] [rbp+6Fh] BYREF
  int v22; // [rsp+D0h] [rbp+77h] BYREF

  v22 = a3;
  v21 = a2;
  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v7 = *((_QWORD *)this + 6);
  v8 = *(const struct _TlgProvider_t **)(v7 + 40);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x400000000000uLL) )
  {
    v14 = 0;
    v17 = 0;
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v15 = &v21;
    v18 = &v22;
    v13 = 4;
    v16 = 4;
    v19 = 4;
    v9 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_18062C5BF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v4, v5, v6);
}
