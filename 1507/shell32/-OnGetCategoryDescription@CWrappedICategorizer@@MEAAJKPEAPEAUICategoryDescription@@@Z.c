/*
 * XREFs of ?OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180221F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreateCategoryDescriptionWithUIntSortOrder @ 0x1804FDDA0 (CreateCategoryDescriptionWithUIntSortOrder.c)
 */

__int64 __fastcall CWrappedICategorizer::OnGetCategoryDescription(
        CWrappedICategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  __int64 result; // rax
  int v7; // r9d
  int v8; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v9[524]; // [rsp+44h] [rbp-244h] BYREF

  v8 = 0;
  memset_0(v9, 0, 0x208uLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 19) + 40LL))(
             *((_QWORD *)this + 19),
             a2,
             &v8);
  if ( (int)result >= 0 )
    return CreateCategoryDescriptionWithUIntSortOrder(a2, a2, (int)this + 24, v7, 0LL, (__int64)v9, (__int64)a3);
  return result;
}
