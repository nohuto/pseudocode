/*
 * XREFs of ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180508F20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180508828 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accRole(CSHAccessibleBase *this, struct tagVARIANT *a2, VARIANTARG *pvarg)
{
  HRESULT result; // eax

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      pvarg->vt = 3;
      pvarg->lVal = (*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 272LL))(this);
      return 0;
    }
  }
  return result;
}
