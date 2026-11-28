/*
 * XREFs of ?StartActivity@GetImmersiveMonitor@OneStartTelemetry@@QEAAXXZ @ 0x180065E4C
 * Callers:
 *     ??$?0$$$V@GetImmersiveMonitor@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180065D90 (--$-0$$$V@GetImmersiveMonitor@OneStartTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x180065C1C (-zInternalStart@-$ActivityBase@$00$0A@$04@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall OneStartTelemetry::GetImmersiveMonitor::StartActivity(OneStartTelemetry::GetImmersiveMonitor *this)
{
  const struct _TlgProvider_t *v2; // rdi
  const GUID *v3; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<1,0,5>::zInternalStart((__int64)this);
  v2 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v2 > 5u )
  {
    v8 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v7 = 4;
    v3 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    TlgWrite(v2, &unk_180622ACB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OneStartTelemetry::GetImmersiveMonitor *)((char *)this + 8));
}
