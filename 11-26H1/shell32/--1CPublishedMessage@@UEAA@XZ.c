/*
 * XREFs of ??1CPublishedMessage@@UEAA@XZ @ 0x1804AB660
 * Callers:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1804AB9E8 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ @ 0x18024FB40 (--1-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ.c)
 */

void __fastcall CPublishedMessage::~CPublishedMessage(struct _DPA **this)
{
  CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::~CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>(this + 7);
  CPublishBase::~CPublishBase((CPublishBase *)(this + 1));
}
