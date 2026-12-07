/*
 * XREFs of ?GetActualPauseState@BindState@Ndis@@QEAA?AW4PAUSE_OR_RESTART@@XZ
 * Callers:
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

__int64 __fastcall Ndis::BindState::GetActualPauseState(Ndis::BindState *this)
{
  return (unsigned int)this->m_actualPauseState;
}
