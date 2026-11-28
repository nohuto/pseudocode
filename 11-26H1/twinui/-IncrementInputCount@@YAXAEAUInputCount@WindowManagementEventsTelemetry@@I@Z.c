/*
 * XREFs of ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z @ 0x18006D3E4
 * Callers:
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x18006D2DC (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x18006D314 (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IncrementInputCount(struct WindowManagementEventsTelemetry::InputCount *a1, int a2)
{
  if ( (a2 & 0x10) != 0 )
  {
    ++*((_DWORD *)a1 + 5);
  }
  else if ( (a2 & 8) != 0 )
  {
    ++*((_DWORD *)a1 + 4);
  }
  else if ( (a2 & 4) != 0 )
  {
    ++*((_DWORD *)a1 + 3);
  }
  else if ( (a2 & 2) != 0 )
  {
    ++*((_DWORD *)a1 + 2);
  }
  else if ( (a2 & 1) != 0 )
  {
    ++*((_DWORD *)a1 + 1);
  }
  else if ( !a2 )
  {
    ++*(_DWORD *)a1;
  }
}
