/*
 * XREFs of ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z
 */

HRESULT __fastcall CSHAccessibleBase::accSelect(CSHAccessibleBase *this, __int64 a2, struct tagVARIANT *a3)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, a3);
  if ( result >= 0 )
  {
    return -2147352573;
  }
  return result;
}
