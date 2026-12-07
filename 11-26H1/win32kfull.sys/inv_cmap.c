/*
 * XREFs of ?inv_cmap@@YAXHPEAURGBX@@HPEAKPEAE@Z
 * Callers:
 *     ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 * Callees:
 *     ?inv_cmap@INVCMAP@@QEAAXHPEAURGBX@@HPEAKPEAE@Z
 */

void __fastcall inv_cmap(int a1, struct RGBX *a2, __int64 a3, unsigned int *a4, unsigned __int8 *a5)
{
  __int64 SessionState; // rax
  __int64 v9; // r9

  SessionState = W32GetSessionState();
  INVCMAP::inv_cmap((INVCMAP *)(*(_QWORD *)(SessionState + 96) + 20112LL), a1, a2, v9, a4, a5);
}
