/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x180304B20
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180304B30 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x180304B40 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x180304B50 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x180304B60 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180373720 (-Release@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x180373730 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPlayExecute::Release(CExecuteCommandBase *this)
{
  return CExecuteCommandBase::Release(this);
}
