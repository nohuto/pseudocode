/*
 * XREFs of ?AddRef@CUICommand@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CFTEnumAssocInfo@@UEAAKXZ
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CFTEnumAssocInfo::AddRef((CFTEnumAssocInfo *)(a1 - 48));
}
