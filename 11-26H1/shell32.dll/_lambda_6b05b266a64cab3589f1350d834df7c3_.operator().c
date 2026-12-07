/*
 * XREFs of ??R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_6b05b266a64cab3589f1350d834df7c3_::operator()(StateRepoNewMenuCache **a1)
{
  StateRepoNewMenuCache *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v7[2] = "StateRepoNewMenuCache_RebuildCache";
  v8 = 123;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v2 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2);
    wil::details::ReportFeatureError(
      (wil::details *)v3,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v7);
  }
  if ( *(_QWORD *)v5 )
  {
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  }
  return v3;
}
