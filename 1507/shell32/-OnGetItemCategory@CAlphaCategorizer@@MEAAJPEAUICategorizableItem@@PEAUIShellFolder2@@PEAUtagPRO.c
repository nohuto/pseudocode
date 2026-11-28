/*
 * XREFs of ?OnGetItemCategory@CAlphaCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180222760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802236CC (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 */

__int64 __fastcall CAlphaCategorizer::OnGetItemCategory(
        CAlphaCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp-858h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-850h] BYREF
  WCHAR pwszText[1024]; // [rsp+50h] [rbp-838h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v6 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         (char *)this + 24,
         &propvar);
  if ( v6 >= 0 )
  {
    v6 = PSFormatForDisplay((const PROPERTYKEY *const)((char *)this + 24), &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
    {
      if ( pwszText[0] )
      {
        pwszText[1] = 0;
        CharUpperW(pwszText);
        v6 = CDetailCategorizer::_AddCategory(this, pwszText, &propvar, &v8);
        if ( v6 >= 0 )
          a4->lVal = v8;
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
