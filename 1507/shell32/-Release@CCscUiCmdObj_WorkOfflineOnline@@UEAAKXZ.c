/*
 * XREFs of ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x18023A3D0
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ @ 0x1801670B0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ @ 0x1801670C0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ @ 0x1801670D0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CCscUiCmdObj_WorkOfflineOnline::Release(CCscUiCmdObj_WorkOfflineOnline *this)
{
  return CUICommandObject::Release(this);
}
