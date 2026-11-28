/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804871D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180486208 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180487A34 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>::DoInvoke(__int64 a1)
{
  FlowUIBase *v2; // rax
  void *v3; // rcx

  v2 = (FlowUIBase *)element_cast<FlowUIBase>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  if ( v2 )
    LODWORD(v2) = FlowUIBase::OnEntryAdded(v2, *(const struct RUNNING_SHARE_INFO **)(a1 + 8), *(_DWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
