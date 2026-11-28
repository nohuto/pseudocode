/*
 * XREFs of ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800B8930
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180081884 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?Release@CDefViewPersistHistory@@W7EAAKXZ @ 0x18016D620 (-Release@CDefViewPersistHistory@@W7EAAKXZ.c)
 *     ?Release@CDefViewPersistHistory@@WBI@EAAKXZ @ 0x18016D630 (-Release@CDefViewPersistHistory@@WBI@EAAKXZ.c)
 *     CDefViewPersistHistory_CreateInstance @ 0x180390540 (CDefViewPersistHistory_CreateInstance.c)
 * Callees:
 *     ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x1800B88AC (--_ECDefViewPersistHistory@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefViewPersistHistory::Release(CDefViewPersistHistory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CDefViewPersistHistory::`vector deleting destructor'(this, 1);
  return v1;
}
