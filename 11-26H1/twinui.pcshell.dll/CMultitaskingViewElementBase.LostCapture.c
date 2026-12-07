/*
 * XREFs of ?LostCapture@CMultitaskingViewElementBase@@UEAAXXZ
 * Callers:
 *     ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ
 * Callees:
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMultitaskingViewElementBase::LostCapture(CMultitaskingViewElementBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 232LL))(v2);
  }
  CMultitaskingViewElementBase::_ResetCapture(this);
}
