/*
 * XREFs of ?QueryInterface@CPersonalProgramsMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049B060
 * Callers:
 *     ?QueryInterface@CPersonalProgramsMenuCallback@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172CD0 (-QueryInterface@CPersonalProgramsMenuCallback@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPersonalProgramsMenuCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172CE0 (-QueryInterface@CPersonalProgramsMenuCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPersonalProgramsMenuCallback::QueryInterface(
        CPersonalProgramsMenuCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806A9940, a2, a3);
}
