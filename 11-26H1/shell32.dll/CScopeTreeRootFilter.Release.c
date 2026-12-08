/*
 * XREFs of ?Release@CScopeTreeRootFilter@@UEAAKXZ
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CScopeTreeRootFilter::Release(CScopeTreeRootFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CScopeTreeRootFilter::`vftable';
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
