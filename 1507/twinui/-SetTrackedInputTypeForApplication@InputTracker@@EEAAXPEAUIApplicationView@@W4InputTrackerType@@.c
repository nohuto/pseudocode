/*
 * XREFs of ?SetTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@W4InputTrackerType@@@Z @ 0x18049F440
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 */

__int64 *__fastcall InputTracker::SetTrackedInputTypeForApplication(__int64 a1, __int64 a2, int a3)
{
  __int64 *result; // rax

  result = Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)(a1 + 24), a2);
  *(_DWORD *)(a1 + 16) = a3;
  return result;
}
