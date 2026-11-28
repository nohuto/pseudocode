/*
 * XREFs of ?Release@CPersonalProgramsMenuCallback@@UEAAKXZ @ 0x18049B0A0
 * Callers:
 *     ?Release@CPersonalProgramsMenuCallback@@WFA@EAAKXZ @ 0x180172CF0 (-Release@CPersonalProgramsMenuCallback@@WFA@EAAKXZ.c)
 *     ?Release@CPersonalProgramsMenuCallback@@WFI@EAAKXZ @ 0x180172D00 (-Release@CPersonalProgramsMenuCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPersonalProgramsMenuCallback::Release(CPersonalProgramsMenuCallback *this)
{
  return CStartMenuCallbackBase::Release(this);
}
