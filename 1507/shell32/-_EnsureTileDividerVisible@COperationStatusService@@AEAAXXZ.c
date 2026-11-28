/*
 * XREFs of ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x18033A9C4
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340784 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall COperationStatusService::_EnsureTileDividerVisible(COperationStatusService *this, __int64 a2)
{
  __int64 v2; // rsi
  char v4; // bp
  char v5; // al

  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    v4 = 0;
    do
    {
      LOBYTE(a2) = v4;
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * v2 - 8) + 168LL))(
             *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v2 - 8),
             a2) >= 0 )
      {
        v5 = v4;
        if ( !v4 )
          v5 = 1;
        v4 = v5;
      }
      --v2;
    }
    while ( v2 );
  }
}
