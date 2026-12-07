/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@XZ
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911____::_1_::dtor$2
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$1
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$2
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$23
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$24
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$1
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$2
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::~Iterator(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
