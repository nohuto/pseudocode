/*
 * XREFs of ??1CPublishedItem@@EEAA@XZ @ 0x1804AB5DC
 * Callers:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x1804AB9AC (--_ECPublishedItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ @ 0x18016B49C (--1-$CDPA_Base@UIFilterWorkerItem@@V-$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ.c)
 */

void __fastcall CPublishedItem::~CPublishedItem(CPublishedItem *this)
{
  *(_QWORD *)this = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
  *((_QWORD *)this + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
  *((_QWORD *)this + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>((struct _DPA **)this + 11);
  CPublishBase::~CPublishBase((CPublishedItem *)((char *)this + 16));
}
