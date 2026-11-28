/*
 * XREFs of ?ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180221400
 * Callers:
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x180224378 (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateCategoryDescriptionWithLayoutPattern @ 0x1804FDC98 (CreateCategoryDescriptionWithLayoutPattern.c)
 */

__int64 __fastcall ICategoryDescription_SetFilterCondition(
        struct ICategoryDescription *a1,
        const struct _tagpropertykey *a2,
        struct IFilterCondition *a3,
        struct ICategoryDescription **a4)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-4Ch] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, PROPVARIANT *))(*(_QWORD *)a1 + 64LL))(a1, &pvar);
        if ( v7 >= 0 )
        {
          v7 = CreateCategoryDescriptionWithLayoutPattern(v10, &pvar, a2, v11, a3, pv);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v7;
}
