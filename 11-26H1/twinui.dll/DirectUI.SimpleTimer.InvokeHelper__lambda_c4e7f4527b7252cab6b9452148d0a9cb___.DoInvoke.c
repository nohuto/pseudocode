/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z
 *     WPP_SF_q
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::DoInvoke(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **v2; // rax

  FlowUIBase::_PostSimpleEvent(*(_QWORD *)(a1 + 8), (__int64)SharingUIRefreshEvent::ProgressShownMinimum);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    LODWORD(v2) = WPP_SF_q(
                    WPP_GLOBAL_Control[2].Logger,
                    0x15u,
                    &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
                    *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}
