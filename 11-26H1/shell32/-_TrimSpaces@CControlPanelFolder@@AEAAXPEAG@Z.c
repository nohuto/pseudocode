/*
 * XREFs of ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1803EC1A4
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1803EBF18 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1803EBFBC (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelFolder::_TrimSpaces(CControlPanelFolder *this, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rdx
  unsigned __int16 *v5; // rcx
  unsigned __int16 v6; // cx
  unsigned __int16 *v7; // rax

  v2 = a2;
  v3 = a2;
  if ( *a2 )
  {
    while ( *v2 == 32 )
    {
      if ( !*++v2 )
        goto LABEL_4;
    }
    v4 = 0LL;
    while ( *v2 )
    {
      v6 = *v2;
      v7 = v3;
      *v3 = *v2++;
      if ( v6 == 32 )
        v7 = v4;
      ++v3;
      v4 = v7;
    }
  }
  else
  {
LABEL_4:
    v4 = 0LL;
  }
  v5 = v4 + 1;
  if ( !v4 )
    v5 = v3;
  *v5 = 0;
}
