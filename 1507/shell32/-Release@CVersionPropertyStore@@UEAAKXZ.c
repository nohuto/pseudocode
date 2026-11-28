/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x1800B07C0
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x1800B0430 (CVerPropertySetStg_CreateInstance.c)
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x18016D040 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x18016D050 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x18016D060 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCVersionPropertyStore@@AEAAPEAXI@Z @ 0x1800B07F0 (--_GCVersionPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
    CVersionPropertyStore::`scalar deleting destructor'(this, a2);
  return v2;
}
