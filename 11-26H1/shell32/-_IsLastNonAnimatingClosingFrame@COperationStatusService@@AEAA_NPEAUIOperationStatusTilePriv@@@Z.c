/*
 * XREFs of ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803FB704
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F2C50 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x1803F5480 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
