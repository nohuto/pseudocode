/*
 * XREFs of ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COperationStatusService::_IsLastNonAnimatingClosingFrame(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v2; // rbx
  char v5; // di
  struct IOperationStatusTilePriv *v6; // rcx
  int v8; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  v5 = 1;
  while ( v2 < *((_QWORD *)this + 19) )
  {
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v2);
    if ( v6 != a2 )
    {
      v8 = 0;
      if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v6 + 120LL))(v6, &v8) >= 0
        && v8 != 13 )
      {
        return 0;
      }
    }
    ++v2;
  }
  return v5;
}
