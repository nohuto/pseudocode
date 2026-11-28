/*
 * XREFs of ??R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ @ 0x1801B2540
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801B2530 (-Run@-$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007D75C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_6b05b266a64cab3589f1350d834df7c3_::operator()(StateRepoNewMenuCache **a1)
{
  StateRepoNewMenuCache *v1; // rbx
  bool v2; // dl
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v8[0] = retaddr;
  v8[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v8[2] = "StateRepoNewMenuCache_RebuildCache";
  v9 = 123;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v2);
  v3 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v3);
    wil::details::ReportFeatureError(
      (wil::details *)v4,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v8);
  }
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v4;
}
