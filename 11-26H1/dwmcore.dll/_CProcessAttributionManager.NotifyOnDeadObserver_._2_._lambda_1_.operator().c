/*
 * XREFs of _CProcessAttributionManager::NotifyOnDeadObserver_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?NotifyOnDeadObserver@CProcessAttributionManager@@AEAAXPEAVCProcessAttributionObserver@@@Z
 * Callees:
 *     ??_GRecord@CProcessAttributionManager@@QEAAPEAXI@Z
 */

char __fastcall CProcessAttributionManager::NotifyOnDeadObserver_::_2_::_lambda_1_::operator()(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( !*(_DWORD *)(a2 + 160) && !*(_QWORD *)(a2 + 112) )
  {
    v2 = 1;
    CProcessAttributionManager::Record::`scalar deleting destructor'((CProcessAttributionManager::Record *)a2);
  }
  return v2;
}
