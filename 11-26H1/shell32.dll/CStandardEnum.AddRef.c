/*
 * XREFs of ?AddRef@CStandardEnum@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::AddRef(CStandardEnum *this)
{
  return (unsigned int)++*((_DWORD *)this + 2);
}
