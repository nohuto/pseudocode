/*
 * XREFs of ?reset@?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801BDAD4
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z @ 0x1802002C0 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@AEAAXXZ @ 0x1801BDA70 (-_Delete@-$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@AEAAXXZ.c)
 */

void __fastcall std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::reset(__int64 *a1, __int64 a2)
{
  if ( a2 != *a1 )
  {
    std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::_Delete(a1);
    *a1 = a2;
  }
}
