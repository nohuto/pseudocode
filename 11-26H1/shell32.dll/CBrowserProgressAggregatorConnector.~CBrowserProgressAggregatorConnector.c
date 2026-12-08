/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 * Callers:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ
 */

void __fastcall CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  CBrowserProgressAggregator *v2; // rcx

  *(_QWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  v2 = (CBrowserProgressAggregator *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    CBrowserProgressAggregator::Release(v2);
  }
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 12);
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 11);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 11);
}
