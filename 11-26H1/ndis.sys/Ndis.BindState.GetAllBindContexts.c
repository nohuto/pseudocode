/*
 * XREFs of ?GetAllBindContexts@BindState@Ndis@@QEAAAEAV?$KArray@PEAX$00@Rtl@@XZ
 * Callers:
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

__int64 __fastcall Ndis::BindState::GetAllBindContexts(Ndis::BindState *a1)
{
  return (__int64)&a1->m_bindContext;
}
