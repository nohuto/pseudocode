/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 * Callers:
 *     StateRepoNewMenuCache_GetNewMenuEntries
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoNewMenuCache::GetNewMenuEntries(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+2Ch] [rbp-34h]
  __int64 v9[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v11; // [rsp+48h] [rbp-18h]
  const char *v12; // [rsp+50h] [rbp-10h]
  __int16 v13; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  FreeNewMenuEntries(a2);
  v9[0] = a1;
  v9[1] = (__int64)a2;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v12 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v13 = 89;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v10);
  }
  if ( *(_QWORD *)v7 )
  {
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
  return v5;
}
