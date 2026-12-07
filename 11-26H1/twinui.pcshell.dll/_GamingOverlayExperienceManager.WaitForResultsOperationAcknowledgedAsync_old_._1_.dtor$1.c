/*
 * XREFs of _GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 40) = 320LL;
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 32) - 112LL;
    operator delete(*(void **)(a2 + 48), *(const struct std::nothrow_t **)(a2 + 40));
  }
}
