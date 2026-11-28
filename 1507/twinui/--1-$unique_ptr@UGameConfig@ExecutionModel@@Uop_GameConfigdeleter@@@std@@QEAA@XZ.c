/*
 * XREFs of ??1?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAA@XZ @ 0x1801BDB04
 * Callers:
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0 @ 0x180166E7A (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$0.c)
 *     _IsGameManager::UpdateGameConfigStoreForStoreApp_::_1_::dtor$0 @ 0x18020046E (_IsGameManager--UpdateGameConfigStoreForStoreApp_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::~unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>(
        __int64 *a1)
{
  std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::_Delete(a1);
}
