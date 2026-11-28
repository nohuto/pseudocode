/*
 * XREFs of ??0CPublishBase@@QEAA@XZ @ 0x1804AB3AC
 * Callers:
 *     ??0CPublishBaseWithOwner@@QEAA@XZ @ 0x1804AB3D8 (--0CPublishBaseWithOwner@@QEAA@XZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1804B265C (CDiscretionaryShareUser_CreateInstance.c)
 *     CPublishedItem_CreateInstance @ 0x1804B2708 (CPublishedItem_CreateInstance.c)
 *     CPublishedMessage_CreateInstance @ 0x1804B27F0 (CPublishedMessage_CreateInstance.c)
 * Callees:
 *     <none>
 */

CPublishBase *__fastcall CPublishBase::CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  return this;
}
