/*
 * XREFs of _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 72) = 2208LL;
    *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 32) - 112LL;
    operator delete(*(void **)(a2 + 80), *(const struct std::nothrow_t **)(a2 + 72));
  }
}
