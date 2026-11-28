/*
 * XREFs of _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$4 @ 0x1803BE968
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x18005BD5C (--1-$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 56) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    return Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>((__int64 *)(a2 + 64));
  }
  return result;
}
