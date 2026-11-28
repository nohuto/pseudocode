/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x180125D90
 * Callers:
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x180167120 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180168EE0 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x180168EF0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x18016A320 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x18016A330 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x18016A340 (-Release@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
