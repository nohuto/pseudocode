/*
 * XREFs of ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x1802F3370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CFTEnumAssocInfo::AddRef((CFTEnumAssocInfo *)(a1 - 24));
}
