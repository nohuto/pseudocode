/*
 * XREFs of ?OnGetItemCategory@CPerceivedTypeCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180222CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnGetItemCategory(
        CPerceivedTypeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  a4->lVal = 0;
  a4->vt = 19;
  if ( (*(int (__fastcall **)(struct ICategorizableItem *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &PKEY_PerceivedType,
         &pvar) >= 0 )
  {
    a4->lVal = pvar.lVal + 10;
    PropVariantClear(&pvar);
  }
  return 0LL;
}
