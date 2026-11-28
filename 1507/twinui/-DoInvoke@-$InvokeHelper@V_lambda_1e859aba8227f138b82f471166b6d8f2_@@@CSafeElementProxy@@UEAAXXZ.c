/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAAXXZ @ 0x180487170
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180486208 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180487F30 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::DoInvoke(__int64 a1)
{
  FlowUIBase *v2; // rax
  void *v3; // rcx

  v2 = (FlowUIBase *)element_cast<FlowUIBase>(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL));
  if ( v2 )
    LODWORD(v2) = FlowUIBase::OnEntryStatusUpdated(
                    v2,
                    (const struct _GUID *)(a1 + 8),
                    *(_DWORD *)(a1 + 24),
                    *(const unsigned __int16 **)(a1 + 32));
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
