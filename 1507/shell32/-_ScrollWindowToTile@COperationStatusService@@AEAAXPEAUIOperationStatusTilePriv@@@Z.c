/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340CE0
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180337C00 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x180340B70 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 */

void __fastcall COperationStatusService::_ScrollWindowToTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v3) >= 0 )
      COperationStatusService::_ScrollWindowToTile(this, v3);
  }
}
