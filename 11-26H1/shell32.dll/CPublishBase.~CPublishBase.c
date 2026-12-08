/*
 * XREFs of ??1CPublishBase@@MEAA@XZ
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ
 *     ??1CPublishedMessage@@UEAA@XZ
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z
 *     ??_ECPublishBase@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
