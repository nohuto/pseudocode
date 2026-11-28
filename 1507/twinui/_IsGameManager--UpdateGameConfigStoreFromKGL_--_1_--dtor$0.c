/*
 * XREFs of _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0 @ 0x180166E7A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::~unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>(a2 + 120);
}
