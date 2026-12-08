/*
 * XREFs of ??Yvector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@H@Z
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callees:
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::vector_iterator_nothrow::operator+=(
        HSTRING_HEADER *a1)
{
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
    (__int64 *)a1->Reserved.Reserved1,
    ++*(_DWORD *)&a1->Reserved.Reserved2[8]);
  return (__int64)a1;
}
