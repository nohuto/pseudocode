/*
 * XREFs of ??0ClipChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8A8C
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x1803A8C40 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?ClipChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x1803A9360 (-ClipChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

ItemAnimationCoordinatorBase::ClipChangedInfo *__fastcall ItemAnimationCoordinatorBase::ClipChangedInfo::ClipChangedInfo(
        ItemAnimationCoordinatorBase::ClipChangedInfo *this,
        const struct ItemAnimationCoordinatorBase::ClipChangedInfo *a2)
{
  __int64 v2; // rsi
  ItemAnimationCoordinatorBase::ClipChangedInfo *result; // rax

  v2 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  result = this;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  return result;
}
