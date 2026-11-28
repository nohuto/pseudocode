/*
 * XREFs of ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180071ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCallbackPropertyBag::Release(CCallbackPropertyBag *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCallbackPropertyBag::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
