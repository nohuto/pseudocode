/*
 * XREFs of ?AddRef@CCategoryEnum@@UEAAKXZ @ 0x18032DE30
 * Callers:
 *     ?AddRef@CCategoryEnum@@W7EAAKXZ @ 0x18032DE50 (-AddRef@CCategoryEnum@@W7EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBA@EAAKXZ @ 0x18032DE60 (-AddRef@CCategoryEnum@@WBA@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBI@EAAKXZ @ 0x18032DE70 (-AddRef@CCategoryEnum@@WBI@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WCA@EAAKXZ @ 0x18032DE80 (-AddRef@CCategoryEnum@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::AddRef(CCategoryEnum *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 56);
}
