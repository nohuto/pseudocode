/*
 * XREFs of ?StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1804E3F00
 * Callers:
 *     ??$?0AEAW4_TABLETMODESTATE@@AEAW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@@TMCPrompt@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TABLETMODESTATE@@AEAW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@@Z @ 0x1804E2344 (--$-0AEAW4_TABLETMODESTATE@@AEAW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@@TMCPrompt@Tablet.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCPrompt::StartActivity(
        TabletModeControllerTelemetry::TMCPrompt *this,
        int a2,
        int a3)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+6Ch] [rbp+13h]
  int *v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  int *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]
  int v18; // [rsp+C8h] [rbp+6Fh] BYREF
  int v19; // [rsp+D0h] [rbp+77h] BYREF

  v19 = a3;
  v18 = a2;
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v4 = *((_QWORD *)this + 6);
  v5 = *(const struct _TlgProvider_t **)(v4 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 40), 0x200000000000uLL) )
  {
    v11 = 0;
    v14 = 0;
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v12 = &v18;
    v15 = &v19;
    v10 = 4;
    v13 = 4;
    v16 = 4;
    v6 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_18062C902, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
