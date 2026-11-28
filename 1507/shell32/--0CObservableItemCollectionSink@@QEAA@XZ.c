/*
 * XREFs of ??0CObservableItemCollectionSink@@QEAA@XZ @ 0x1803A5390
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEBQEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803A3E34 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180245D18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@VNi.c)
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

CObservableItemCollectionSink *__fastcall CObservableItemCollectionSink::CObservableItemCollectionSink(
        CObservableItemCollectionSink *this)
{
  CObservableItemCollectionSink *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CObservableItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::SRWLock((RTL_SRWLOCK *)this + 11);
  result = this;
  *((_WORD *)this + 50) = 0;
  *((_BYTE *)this + 102) = 0;
  return result;
}
