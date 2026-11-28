/*
 * XREFs of SHResolveFilterConditionEx @ 0x1804F9548
 * Callers:
 *     IItemFilter_ResolveFilters @ 0x18041BC48 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IFilterCondition_SetCondition @ 0x180518A74 (IFilterCondition_SetCondition.c)
 *     SHResolveConditionEx @ 0x180518B94 (SHResolveConditionEx.c)
 */

__int64 __fastcall SHResolveFilterConditionEx(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // esi
  int v8; // r9d
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v11);
  if ( v7 >= 0 )
  {
    v7 = SHResolveConditionEx(v11, 128, a3, v8, (__int64)&v10);
    if ( v7 >= 0 )
    {
      v7 = IFilterCondition_SetCondition(a1, v10, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
