/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18045C2F0
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ @ 0x180171E20 (-Release@CDiscretionaryShareUser@@W7EAAKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ @ 0x180171E30 (-Release@CDiscretionaryShareUser@@WBA@EAAKXZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x18045E1C4 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18045A9C0 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CPublishBase::`vector deleting destructor'(this, 1);
  return v1;
}
