/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180078BB0
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180036800 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077820 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A6EB0 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x1801E7240 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x18046CF20 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x18046CD40 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
