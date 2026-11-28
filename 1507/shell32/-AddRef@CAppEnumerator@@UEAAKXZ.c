/*
 * XREFs of ?AddRef@CAppEnumerator@@UEAAKXZ @ 0x1801726A0
 * Callers:
 *     ?AddRef@COplockPropertyStore@@W7EAAKXZ @ 0x1801726B0 (-AddRef@COplockPropertyStore@@W7EAAKXZ.c)
 *     ?AddRef@COplockPropertyStore@@WBA@EAAKXZ @ 0x1801726C0 (-AddRef@COplockPropertyStore@@WBA@EAAKXZ.c)
 *     ?AddRef@COplockPropertyStore@@WBI@EAAKXZ @ 0x1801726D0 (-AddRef@COplockPropertyStore@@WBI@EAAKXZ.c)
 *     ?AddRef@COplockPropertyStore@@WCA@EAAKXZ @ 0x1801726E0 (-AddRef@COplockPropertyStore@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppEnumerator::AddRef(CAppEnumerator *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 21);
}
