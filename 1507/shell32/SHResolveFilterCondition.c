/*
 * XREFs of SHResolveFilterCondition @ 0x1804F94A0
 * Callers:
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1802208DC (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x18041BA80 (-_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z.c)
 *     IItemFilter_ResolveFilters @ 0x18041BC48 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHResolveCondition @ 0x1804F9400 (SHResolveCondition.c)
 *     IFilterCondition_SetCondition @ 0x180518A74 (IFilterCondition_SetCondition.c)
 */

__int64 __fastcall SHResolveFilterCondition(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // esi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v8);
  if ( v5 >= 0 )
  {
    v5 = SHResolveCondition(v8, v4, (__int64)&v7);
    if ( v5 >= 0 )
    {
      v5 = IFilterCondition_SetCondition(a1, v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
