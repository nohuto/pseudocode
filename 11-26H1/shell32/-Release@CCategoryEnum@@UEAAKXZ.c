/*
 * XREFs of ?Release@CCategoryEnum@@UEAAKXZ @ 0x18032EC80
 * Callers:
 *     ?Release@CCategoryEnum@@W7EAAKXZ @ 0x18032ECC0 (-Release@CCategoryEnum@@W7EAAKXZ.c)
 *     ?Release@CCategoryEnum@@WBA@EAAKXZ @ 0x18032ECD0 (-Release@CCategoryEnum@@WBA@EAAKXZ.c)
 *     ?Release@CCategoryEnum@@WBI@EAAKXZ @ 0x18032ECE0 (-Release@CCategoryEnum@@WBI@EAAKXZ.c)
 *     ?Release@CCategoryEnum@@WCA@EAAKXZ @ 0x18032ECF0 (-Release@CCategoryEnum@@WCA@EAAKXZ.c)
 *     CCategoryEnum_CreateInstance @ 0x18032F9B0 (CCategoryEnum_CreateInstance.c)
 * Callees:
 *     ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x18032DDEC (--_ECCategoryEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryEnum::Release(CCategoryEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 56);
  if ( !v1 && this )
    CCategoryEnum::`vector deleting destructor'(this, 1);
  return v1;
}
