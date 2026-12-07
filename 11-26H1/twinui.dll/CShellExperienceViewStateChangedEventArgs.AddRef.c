/*
 * XREFs of ?AddRef@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::AddRef(__int64 a1, volatile int *a2)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 40),
           a2);
}
