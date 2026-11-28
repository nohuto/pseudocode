/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_446304033585032fb9006ba5eb6f65a3_@@@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_446304033585032fb9006ba5eb6f65a3_@@AEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805C39FC
 * Callers:
 *     ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805C3BA0 (--1CGroupsLayoutResolver@@UEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C5954 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_446304033585032fb9006ba5eb6f65a3_>(
        CGroupsLayoutResolver **a1,
        struct _GUID *a2)
{
  CGroupsLayoutResolver *v2; // rcx
  int v3; // eax
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  v5 = *a2;
  v3 = CGroupsLayoutResolver::_UnregisterFromCallback(v2, &v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      21LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)v3);
  return 1LL;
}
