/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F2C50
 * Callers:
 *     <none>
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18015EBE4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1803F9D30 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803FA384 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803FB704 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803FB8F0 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18049EB4C (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  __int64 v7; // rax
  bool IsTheOnlyVisibleTile; // al
  int v9; // edi
  int v10; // edi
  int v11; // edi
  bool IsLastNonAnimatingClosingFrame; // di
  HWND HWND; // rax
  float *v15; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( IsTileAnimationAllowed )
  {
    if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
      return 0;
    v7 = *(_QWORD *)a3;
    v16[0] = 0;
    (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(v7 + 296))(a3, v16);
    IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                             (CopyTileAnimationUtils *)((char *)a1 - 112),
                             a3);
    if ( !a2 )
      return 0;
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 && (v11 = v10 - 1) != 0 )
      {
        if ( v11 != 1
          || COperationStatusService::_GetCountTilesWhichCanSwitchMode((CopyTileAnimationUtils *)((char *)a1 - 112)) > 5 )
        {
          return 0;
        }
      }
      else if ( IsTheOnlyVisibleTile && v16[0] )
      {
        return 0;
      }
    }
    else
    {
      if ( v16[0] )
        return 0;
      IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                         (CopyTileAnimationUtils *)((char *)a1 - 112),
                                         a3);
      HWND = DirectUI::NativeHWNDHost::GetHWND((CopyTileAnimationUtils *)((char *)a1 - 112));
      if ( IsIconic(HWND) || IsLastNonAnimatingClosingFrame )
        return 0;
    }
    v15 = (float *)*((_QWORD *)a1 + 27);
    IsTileAnimationAllowed = 1;
    if ( v15 && !*(_QWORD *)v15 )
      DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v15, v15[4]);
  }
  return IsTileAnimationAllowed;
}
