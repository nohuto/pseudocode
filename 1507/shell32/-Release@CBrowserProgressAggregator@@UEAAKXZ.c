/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800785D0
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077CD0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     IUnknown_BeginBrowserProgressSession @ 0x1800884F8 (IUnknown_BeginBrowserProgressSession.c)
 *     IUnknown_ActivateBrowserProgressSession @ 0x18008859C (IUnknown_ActivateBrowserProgressSession.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800A54F8 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800A56D4 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x1800BDAA0 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x180169340 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800796D0 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
