/*
 * XREFs of ??1?$CAutoArrayMemPtr@PEAUIDCompositionAnimation@@@@QEAA@XZ
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CAutoArrayMemPtr<IDCompositionAnimation *>::~CAutoArrayMemPtr<IDCompositionAnimation *>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  v3 = *a1;
  *a1 = 0LL;
  operator delete(v3, a2);
}
