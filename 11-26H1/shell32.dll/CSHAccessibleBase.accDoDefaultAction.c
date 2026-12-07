/*
 * XREFs of ?accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z
 */

HRESULT __fastcall CSHAccessibleBase::accDoDefaultAction(CSHAccessibleBase *this, struct tagVARIANT *a2)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    return -2147352573;
  }
  return result;
}
