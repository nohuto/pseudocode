/*
 * XREFs of ??1CPublishBase@@MEAA@XZ @ 0x18045A7BC
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ @ 0x18045A804 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x18045A8B8 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18045A9C0 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18045AA30 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
