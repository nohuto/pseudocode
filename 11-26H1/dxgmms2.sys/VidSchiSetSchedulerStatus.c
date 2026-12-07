/*
 * XREFs of VidSchiSetSchedulerStatus
 * Callers:
 *     VidSchiHandleControlEvent
 *     VidSchiWorkerThread
 * Callees:
 *     <none>
 */

LONG __fastcall VidSchiSetSchedulerStatus(__int64 a1, int a2, int a3)
{
  LONG result; // eax

  *(_DWORD *)(a1 + 376) = a2;
  if ( a3 )
  {
    *(_QWORD *)(a1 + 1608) = SharedUserData.TickCountQuad;
    return KeSetEvent((PRKEVENT)(a1 + 1576), 0, 0);
  }
  return result;
}
