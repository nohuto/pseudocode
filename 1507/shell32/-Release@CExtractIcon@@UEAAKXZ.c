/*
 * XREFs of ?Release@CExtractIcon@@UEAAKXZ @ 0x18011EA00
 * Callers:
 *     ?Release@CFSFolderExtractIcon@@W7EAAKXZ @ 0x180167CA0 (-Release@CFSFolderExtractIcon@@W7EAAKXZ.c)
 *     ?Release@CFSFolderExtractIcon@@WBI@EAAKXZ @ 0x180167CB0 (-Release@CFSFolderExtractIcon@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CExtractIcon::Release(CExtractIcon *this)
{
  return CExtractIconBase::Release(this);
}
