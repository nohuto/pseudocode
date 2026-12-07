/*
 * XREFs of EditionRecalcControl
 * Callers:
 *     <none>
 * Callees:
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 */

void __fastcall EditionRecalcControl(DesktopRecalc *a1, _DWORD *a2, unsigned int *a3, unsigned int *a4, int *a5)
{
  LOBYTE(a1) = (_DWORD)a1 != 0;
  DesktopRecalc::EnterExitRapidHpd(a1, a2, a3, a4, a5);
}
