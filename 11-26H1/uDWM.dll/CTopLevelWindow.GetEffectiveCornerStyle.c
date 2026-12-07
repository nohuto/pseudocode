/*
 * XREFs of ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 * Callers:
 *     ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 *     ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 * Callees:
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_ServerWindowRounding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CTopLevelWindow::GetEffectiveCornerStyle(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 result; // rax
  char v6; // dl

  v4 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8);
  if ( v4 == 5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::GetImpl'::`2'::impl,
      1u,
      a3);
  }
  else if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 28)
         && !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 29)
         || v4 > 1 )
  {
    return 1LL;
  }
  result = *(unsigned int *)(*(_QWORD *)(a1 + 696) + 184LL);
  if ( !(_DWORD)result )
  {
    if ( CTopLevelWindow::HasThinRenderedBorder(*(_DWORD *)(a1 + 568)) )
    {
      return 3LL;
    }
    else
    {
      return (unsigned int)CTopLevelWindow::HasRenderedBorder(v6) + 1;
    }
  }
  return result;
}
