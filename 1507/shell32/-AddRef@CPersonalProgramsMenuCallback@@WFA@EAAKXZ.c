/*
 * XREFs of ?AddRef@CPersonalProgramsMenuCallback@@WFA@EAAKXZ @ 0x180172CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPersonalProgramsMenuCallback::AddRef(__int64 a1)
{
  return CAssocSyncRootShellElement::AddRef((CAssocSyncRootShellElement *)(a1 - 80));
}
