/*
 * XREFs of TransformPointBetweenCoordinateSpaces
 * Callers:
 *     <none>
 * Callees:
 *     LogicalToPhysicalDPIPoint
 *     PhysicalToLogicalDPIPoint
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall TransformPointBetweenCoordinateSpaces(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  unsigned int v8; // eax
  int v10; // ebx

  if ( a3 )
  {
    CurrentThreadDpiAwarenessContext = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL);
  }
  else
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( a4 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)(a4 + 40) + 288LL);
  }
  else
  {
    v8 = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(v8 >> 8)) & 0x1FF) != 0 )
  {
    v10 = LogicalToPhysicalDPIPoint((__int64)a1, a2, v8, 0LL);
    return v10 | (unsigned int)PhysicalToLogicalDPIPoint(
                                 (__int64)a1,
                                 (struct tagPOINT *)a1,
                                 CurrentThreadDpiAwarenessContext,
                                 0LL);
  }
  else
  {
    *a1 = *a2;
    return 0LL;
  }
}
