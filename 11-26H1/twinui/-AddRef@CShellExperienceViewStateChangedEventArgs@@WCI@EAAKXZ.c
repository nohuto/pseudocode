/*
 * XREFs of ?AddRef@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x180115E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::AddRef(__int64 a1, volatile int *a2)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 40),
           a2);
}
