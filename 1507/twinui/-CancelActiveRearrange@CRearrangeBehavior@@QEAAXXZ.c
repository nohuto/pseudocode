/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18027E1B4
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18027E4C0 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?CancelActiveRearrange@CGroupRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F4920 (-CancelActiveRearrange@CGroupRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?CancelRearrange@CGridTileElement@@UEAAXXZ @ 0x180345AE0 (-CancelRearrange@CGridTileElement@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( *((_BYTE *)this + 49) )
    (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
}
