/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ @ 0x1801677B0
 * Callers:
 *     ?AddRef@CFSInterruptSource@@W7EAAKXZ @ 0x1801677C0 (-AddRef@CFSInterruptSource@@W7EAAKXZ.c)
 *     ?AddRef@CFolder@@WBA@EAAKXZ @ 0x180174600 (-AddRef@CFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolder@@WCA@EAAKXZ @ 0x180174610 (-AddRef@CFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolder@@WFA@EAAKXZ @ 0x180174620 (-AddRef@CFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
