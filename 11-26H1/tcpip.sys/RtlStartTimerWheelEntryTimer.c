/*
 * XREFs of RtlStartTimerWheelEntryTimer
 * Callers:
 *     IppStartEchoRequestTimer
 *     IppStartPhysicalInterfaceRequestTimer
 *     TcpStartTimerSynTcb
 * Callees:
 *     <none>
 */

bool __fastcall RtlStartTimerWheelEntryTimer(__int64 a1, unsigned __int16 a2, int a3)
{
  int v3; // eax
  int v4; // edx

  v3 = 1;
  if ( a3 )
  {
    v3 = a3;
  }
  *(_DWORD *)(a1 + 4LL * a2 + 20) = v3;
  v4 = *(_DWORD *)(a1 + 16);
  return !v4 || v3 - v4 < 0;
}
