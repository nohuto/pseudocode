/*
 * XREFs of ?GetBorderFlagFromStuckEdge@CCortanaExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_N1@Z @ 0x1800199AC
 * Callers:
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x180046CEC (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::GetBorderFlagFromStuckEdge(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // r10d
  char v5; // cl
  int v6; // edx
  int v7; // edx
  int v8; // eax

  v4 = 0;
  if ( *(_BYTE *)(a1 + 691) || (v5 = 1, a4) )
    v5 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( !v6 )
    {
      v8 = 8;
LABEL_8:
      if ( v5 )
        v4 = v8;
      v4 |= a3 != 0 ? 1 : 4;
      return v4;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return v4;
      v8 = 2;
      goto LABEL_8;
    }
    if ( v5 )
      v4 = 8;
    v4 |= 1u;
  }
  else
  {
    if ( v5 )
      v4 = 8;
    v4 |= 4u;
  }
  return v4;
}
