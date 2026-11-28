/*
 * XREFs of _lambda_27d8694315d9c1131d88e9b56d97780c_::operator() @ 0x1803A8BBC
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x1803A8C40 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_d0900426af78d4b49d72f5518932a207_@@V_lambda_27d8694315d9c1131d88e9b56d97780c_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1803A9A80 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_d0900426af78d4b49d72f5518932a207.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8B34 (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

void __fastcall lambda_27d8694315d9c1131d88e9b56d97780c_::operator()(__int64 a1)
{
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v1; // rbp
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v2; // rsi
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(const struct ItemAnimationCoordinatorBase::ItemRemovedInfo **)(*(_QWORD *)a1 + 48LL);
  v2 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v1 + 16
                                                                                 * *(_QWORD *)(*(_QWORD *)a1 + 56LL));
  while ( v1 != v2 )
  {
    ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
      (ItemAnimationCoordinatorBase::ItemRemovedInfo *)v3,
      v1);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3[0] + 80LL))(v3[0]);
    Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)v3);
    v1 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v1 + 16);
  }
}
