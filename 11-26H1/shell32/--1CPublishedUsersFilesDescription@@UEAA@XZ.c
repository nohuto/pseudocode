/*
 * XREFs of ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1804AB688
 * Callers:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x1804ABA24 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ @ 0x18016B49C (--1-$CDPA_Base@UIFilterWorkerItem@@V-$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ.c)
 */

void __fastcall CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(struct _DPA **this)
{
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 10);
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 9);
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 8);
  CPublishBase::~CPublishBase((CPublishBase *)(this + 2));
}
