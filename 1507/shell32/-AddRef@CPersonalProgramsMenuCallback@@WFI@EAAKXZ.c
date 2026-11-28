/*
 * XREFs of ?AddRef@CPersonalProgramsMenuCallback@@WFI@EAAKXZ @ 0x180172CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPersonalProgramsMenuCallback::AddRef(__int64 a1)
{
  return CAssocSyncRootShellElement::AddRef((CAssocSyncRootShellElement *)(a1 - 88));
}
