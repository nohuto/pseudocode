/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( *((_BYTE *)this + 49) )
  {
    (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
  }
}
