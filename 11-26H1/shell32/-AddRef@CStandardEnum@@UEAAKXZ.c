/*
 * XREFs of ?AddRef@CStandardEnum@@UEAAKXZ @ 0x1801F1D80
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1803DE410 (-AddRef@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::AddRef(CStandardEnum *this)
{
  return (unsigned int)++*((_DWORD *)this + 2);
}
