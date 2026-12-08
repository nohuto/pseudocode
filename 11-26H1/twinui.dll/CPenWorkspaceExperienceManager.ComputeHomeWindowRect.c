/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     Mirror_IsThreadRTL
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        CPenWorkspaceExperienceManager *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        struct tagRECT *a6,
        int a7,
        HMONITOR a8,
        struct tagRECT *a9)
{
  int v11; // ebx
  int v13; // r8d
  LONG v14; // eax
  __int64 v15; // r8
  int v16; // ebx
  int IsThreadRTL; // eax
  struct tagRECT *v18; // rcx
  LONG v19; // eax
  LONG v20; // ecx
  int v21; // r8d
  int v22; // ecx
  struct tagRECT v24; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)a2 = 0LL;
  v11 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( *((_BYTE *)a1 + 660) )
  {
    v13 = a7;
    v14 = (a6->right - a6->left - a4) / 2;
LABEL_3:
    *(_DWORD *)a2 = v14;
    v24 = *a9;
    v15 = (unsigned int)CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(a1, a8, v13, &v24, a5);
    goto LABEL_17;
  }
  if ( !v11 )
  {
    v18 = a6;
    v19 = a7 + a6->left;
    goto LABEL_16;
  }
  v16 = v11 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      IsThreadRTL = Mirror_IsThreadRTL();
      v13 = a7;
      if ( IsThreadRTL )
      {
        v14 = a7 + a6->left;
      }
      else
      {
        v14 = a6->right - a4 - a7;
      }
      goto LABEL_3;
    }
    v18 = a6;
    v19 = a6->right - a4 - a7;
LABEL_16:
    v21 = v18->bottom - a5;
    *(_DWORD *)a2 = v19;
    v15 = (unsigned int)(v21 - a7);
    goto LABEL_17;
  }
  if ( (unsigned int)Mirror_IsThreadRTL() )
  {
    v20 = a7 + a6->left;
  }
  else
  {
    v20 = a6->right - a4 - a7;
  }
  v15 = (unsigned int)(a6->top + a7);
  *(_DWORD *)a2 = v20;
LABEL_17:
  *(_DWORD *)(a2 + 4) = v15;
  v22 = a4 + *(_DWORD *)a2;
  *(_DWORD *)(a2 + 12) = v15 + a5;
  *(_DWORD *)(a2 + 8) = v22;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v15);
  return a2;
}
