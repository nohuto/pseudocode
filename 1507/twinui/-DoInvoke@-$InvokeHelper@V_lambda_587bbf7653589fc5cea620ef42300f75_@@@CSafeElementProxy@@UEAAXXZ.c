/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAXXZ @ 0x180487220
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180486208 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180487C98 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::DoInvoke(__int64 a1)
{
  FlowUIBase *v2; // rax
  void *v3; // rcx

  v2 = (FlowUIBase *)element_cast<FlowUIBase>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  if ( v2 )
    LODWORD(v2) = FlowUIBase::OnEntryRemoved(v2, (const struct _GUID *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
