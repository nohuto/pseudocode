/*
 * XREFs of SHPrettyMenuForDefcm @ 0x18003ABCC
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180573B80 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x18003C2A4 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 */

__int64 __fastcall SHPrettyMenuForDefcm(HMENU hmenu, char a2, unsigned int a3, unsigned int a4, int a5)
{
  if ( (a2 & 1) == 0 && a5 == 1 && a4 - 5 > a3 )
  {
    while ( DeleteMenu(hmenu, a4 - 4, 0) )
      ;
  }
  SHCleanupSeparators(hmenu, a4);
  return 0LL;
}
