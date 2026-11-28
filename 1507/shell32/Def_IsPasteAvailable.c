/*
 * XREFs of Def_IsPasteAvailable @ 0x18021AF64
 * Callers:
 *     Def_InitEditCommands @ 0x18021AD64 (Def_InitEditCommands.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x18027EF24 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x18001EB70 (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, unsigned int *a2, struct IUnknown *a3)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1, 7, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
