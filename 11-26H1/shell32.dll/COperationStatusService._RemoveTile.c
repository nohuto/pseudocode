/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusService::_RemoveTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v4) >= 0 )
  {
    COperationStatusService::_RemoveStatusTile(this, v4);
  }
  v5 = *((_QWORD *)this + 29);
  v6 = 0;
  DirectUI::Element::StartDefer(v5, (__int64)&v6);
  if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 1) )
  {
    COperationStatusService::_EnsureTileDividerVisible(this, v3);
    COperationStatusService::_OnTileSizeChange(this);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
    COperationStatusService::_EnsureTilesAreShown(this);
    COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  }
  COperationStatusService::_UpdateSQM(this);
  if ( v6 )
  {
    DirectUI::Element::EndDefer(v5, v6);
  }
}
