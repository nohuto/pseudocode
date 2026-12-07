/*
 * XREFs of PciBus_FilterResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeFilterRequirementsList
 *     PciRootFilterRequirementsList
 */

__int64 __fastcall PciBus_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx
  __int64 v6; // rcx
  int v7; // esi
  void *v8; // rdi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(void **)(a1 + 56);
  v9 = 0LL;
  if ( !v3 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a3 + 176);
  if ( !v6 )
  {
    return PciRootFilterRequirementsList(0LL, (__int64)v3);
  }
  v7 = PciBridgeFilterRequirementsList(v6, (__int64)v3, &v9);
  if ( v7 >= 0 )
  {
    v8 = v9;
    if ( v9 != v3 )
    {
      ExFreePoolWithTag(v3, 0);
      *(_QWORD *)(a1 + 56) = v8;
    }
  }
  return (unsigned int)v7;
}
