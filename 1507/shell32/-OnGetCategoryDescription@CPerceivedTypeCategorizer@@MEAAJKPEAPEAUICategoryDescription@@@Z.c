/*
 * XREFs of ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180221DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802220B0 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     CreateCategoryDescriptionWithUIntSortOrder @ 0x1804FDDA0 (CreateCategoryDescriptionWithUIntSortOrder.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnGetCategoryDescription(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  int v5; // edi
  int FilterCondition; // esi
  int v7; // r9d
  unsigned int v8; // edx
  __int64 v9; // rdx
  BOOL v11[2]; // [rsp+40h] [rbp-28h] BYREF

  v5 = (int)this;
  FilterCondition = CPerceivedTypeCategorizer::OnGetFilterCondition(this, a2, (struct IFilterCondition **)v11);
  if ( FilterCondition >= 0 )
  {
    v8 = a2;
    if ( a2 < 0xB )
      v8 = a2 - 11;
    FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(a2, v8, v5 + 24, v7, *(__int64 *)v11, 0LL, (__int64)a3);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11, v9);
  }
  return (unsigned int)FilterCondition;
}
