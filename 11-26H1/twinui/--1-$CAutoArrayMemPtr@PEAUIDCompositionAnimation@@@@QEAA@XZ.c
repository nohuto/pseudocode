/*
 * XREFs of ??1?$CAutoArrayMemPtr@PEAUIDCompositionAnimation@@@@QEAA@XZ @ 0x1800B46C4
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$0 @ 0x1803BF8C7 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$1 @ 0x1803BF8D9 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f796_ea_1803BF8D9.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0 @ 0x1803C191E (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127__.c)
 * Callees:
 *     <none>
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
