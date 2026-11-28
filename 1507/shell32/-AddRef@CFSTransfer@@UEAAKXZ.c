/*
 * XREFs of ?AddRef@CFSTransfer@@UEAAKXZ @ 0x180170CB0
 * Callers:
 *     ?AddRef@CFSTransfer@@W7EAAKXZ @ 0x180170CC0 (-AddRef@CFSTransfer@@W7EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WBA@EAAKXZ @ 0x180170CD0 (-AddRef@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WBI@EAAKXZ @ 0x180170CE0 (-AddRef@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WCA@EAAKXZ @ 0x180170CF0 (-AddRef@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WCI@EAAKXZ @ 0x180170D00 (-AddRef@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WDA@EAAKXZ @ 0x180170D10 (-AddRef@CFSTransfer@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::AddRef(CFSTransfer *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) + 1);
  *((_DWORD *)this + 14) = result;
  return result;
}
