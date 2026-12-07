/*
 * XREFs of _dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@QEAA@XZ
 */

void dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__()
{
  CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::~CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>((__int64 *)&CManipulationManager::s_InputQueue);
}
