/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x180330750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x18033B59C (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x18033C2B8 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18033D828 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18033DBEC (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_StartAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x180342AA8 (-_StartAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18042FEA8 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  COperationStatusService *v7; // rdi
  bool IsTheOnlyVisibleTile; // al
  bool v10; // zf
  bool IsLastNonAnimatingClosingFrame; // bl
  HWND HWND; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( IsTileAnimationAllowed )
  {
    v7 = (CopyTileAnimationUtils *)((char *)a1 - 112);
    if ( (int)COperationStatusService::_InitAnimation(v7) < 0 )
      IsTileAnimationAllowed = 0;
    if ( IsTileAnimationAllowed )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v13);
      IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(v7, a3);
      if ( a2 == 1 )
      {
        if ( v13[0] )
          return 0;
        IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(v7, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND(v7);
        if ( IsIconic(HWND) )
          return 0;
        v10 = !IsLastNonAnimatingClosingFrame;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 > 3 )
        {
          if ( a2 != 4 || COperationStatusService::_GetCountTilesWhichCanSwitchMode(v7) > 5 )
            return 0;
LABEL_18:
          IsTileAnimationAllowed = 1;
          COperationStatusService::_StartAnimationTimer(v7);
          return IsTileAnimationAllowed;
        }
        if ( !IsTheOnlyVisibleTile )
          goto LABEL_18;
        v10 = v13[0] == 0;
      }
      if ( v10 )
        goto LABEL_18;
      return 0;
    }
  }
  return IsTileAnimationAllowed;
}
