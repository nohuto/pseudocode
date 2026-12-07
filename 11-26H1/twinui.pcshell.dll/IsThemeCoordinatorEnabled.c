/*
 * XREFs of ?IsThemeCoordinatorEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsThemeCoordinatorEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  void (__fastcall *v4)(void *, char *); // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    a3);
  v3 = 0;
  v6 = 1;
  if ( !*(_QWORD *)shellComponentFilter )
  {
    return 1;
  }
  v4 = (void (__fastcall *)(void *, char *))*((_QWORD *)shellComponentFilter + 1);
  if ( !v4 )
  {
    return 1;
  }
  v4(&unk_1807E9D40, &v6);
  if ( v6 )
  {
    return 1;
  }
  return v3;
}
