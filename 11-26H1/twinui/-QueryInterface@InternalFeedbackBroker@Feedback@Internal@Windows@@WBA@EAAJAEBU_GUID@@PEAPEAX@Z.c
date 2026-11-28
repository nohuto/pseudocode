/*
 * XREFs of ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180216310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 16),
           a2,
           a3);
}
