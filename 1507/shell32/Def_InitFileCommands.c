/*
 * XREFs of Def_InitFileCommands @ 0x18021AEA8
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18021A478 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180287188 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x180219874 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 */

void __fastcall Def_InitFileCommands(char a1, HMENU a2, int a3, int a4, HBITMAP *a5, HBITMAP *a6)
{
  int v8; // ebx

  v8 = a3 - 28672;
  _DisableRemoveMenuItem(a2, a3 - 28672 + 28690, a1 & 0x10, a4, a6);
  _DisableRemoveMenuItem(a2, v8 + 28689, a1 & 0x20, a4, a5);
  _DisableRemoveMenuItem(a2, v8 + 28688, a1 & 4, a4, 0LL);
  _DisableRemoveMenuItem(a2, v8 + 28691, a1 & 0x40, a4, 0LL);
}
