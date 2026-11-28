/*
 * XREFs of ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x1804A86B0
 * Callers:
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804A9B64 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1804AA334 (_SaveLinkWithElevation.c)
 * Callees:
 *     <none>
 */

void __fastcall GetDlgItemPath(HWND a1, __int64 a2, unsigned __int16 *a3)
{
  GetDlgItemTextW(a1, 12290, a3, 260);
  PathRemoveBlanksW(a3);
  PathUnquoteSpacesW(a3);
}
