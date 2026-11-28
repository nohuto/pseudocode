/*
 * XREFs of ?get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18053DD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x18053D6D0 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accDescription(
        CSHAccessibleBase *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
      return -2147352573;
    else
      return (*(__int64 (__fastcall **)(CSHAccessibleBase *, unsigned __int16 **))(*(_QWORD *)this + 248LL))(this, a3);
  }
  return result;
}
