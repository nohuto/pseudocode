/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803064B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z @ 0x180304864 (--$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803073B4 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  FlowUIBase *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  result = CSafeElementProxy::GetElement<FlowUIBase>(*(_QWORD *)(a1 + 40), (__int64 *)&v4);
  if ( result >= 0 )
    result = FlowUIBase::OnEntryStatusUpdated(
               v4,
               (const struct _GUID *)(a1 + 8),
               *(_DWORD *)(a1 + 24),
               *(const unsigned __int16 **)(a1 + 32));
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
