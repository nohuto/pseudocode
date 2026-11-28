/*
 * XREFs of ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801513FC
 * Callers:
 *     ??$?0AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBQEBG1@Z @ 0x18014E6E4 (--$-0AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@AEAA@U-$integral_consta.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x1800129A4 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18008BA64 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18009972C (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByExecutableActivity::StartActivity(
        HandlersBaseTelemetry::LaunchCplByExecutableActivity *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v12; // [rsp+68h] [rbp-50h]
  int v13; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v6 = *((_QWORD *)this + 6);
  v7 = *(const struct _TlgProvider_t **)(v6 + 40);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x400000000000uLL) )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
    v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_18029C0D1, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
