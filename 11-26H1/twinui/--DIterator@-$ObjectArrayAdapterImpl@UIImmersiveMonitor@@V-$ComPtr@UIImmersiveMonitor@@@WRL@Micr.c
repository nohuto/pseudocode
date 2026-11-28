/*
 * XREFs of ??DIterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x180088300
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___ @ 0x1800F86C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___ @ 0x1802D35B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::operator*(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
