/*
 * XREFs of ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CStandardEnum@@UEAAKXZ
 */

__int64 __fastcall CCommandFolderEnum::AddRef(__int64 a1)
{
  return CStandardEnum::AddRef((CStandardEnum *)(a1 - 16));
}
