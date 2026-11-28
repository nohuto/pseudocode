/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ @ 0x180166350
 * Callers:
 *     ?AddRef@CAssocSyncRootShellElement@@W7EAAKXZ @ 0x180166360 (-AddRef@CAssocSyncRootShellElement@@W7EAAKXZ.c)
 *     ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x180166370 (-AddRef@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WLI@EAAKXZ @ 0x180166380 (-AddRef@CAssocSyncRootShellElement@@WLI@EAAKXZ.c)
 *     ?AddRef@CPersonalProgramsMenuCallback@@WFA@EAAKXZ @ 0x180172CB0 (-AddRef@CPersonalProgramsMenuCallback@@WFA@EAAKXZ.c)
 *     ?AddRef@CPersonalProgramsMenuCallback@@WFI@EAAKXZ @ 0x180172CC0 (-AddRef@CPersonalProgramsMenuCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::AddRef(CAssocSyncRootShellElement *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 4) + 1);
  *((_DWORD *)this + 4) = result;
  return result;
}
