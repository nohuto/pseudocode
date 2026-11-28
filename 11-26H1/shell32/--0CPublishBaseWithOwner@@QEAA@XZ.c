/*
 * XREFs of ??0CPublishBaseWithOwner@@QEAA@XZ @ 0x1804AB3D8
 * Callers:
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804B28B0 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ??0CPublishBase@@QEAA@XZ @ 0x1804AB3AC (--0CPublishBase@@QEAA@XZ.c)
 */

CPublishBaseWithOwner *__fastcall CPublishBaseWithOwner::CPublishBaseWithOwner(CPublishBaseWithOwner *this)
{
  CPublishBaseWithOwner *v1; // rcx

  CPublishBase::CPublishBase(this);
  *((_QWORD *)v1 + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *(_QWORD *)v1 = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)v1 + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  return v1;
}
