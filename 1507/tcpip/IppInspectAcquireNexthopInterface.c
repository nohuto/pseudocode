/*
 * XREFs of IppInspectAcquireNexthopInterface @ 0x1C007820C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C0063D40 (IpNlpDereferenceNextHop.c)
 *     IpNlpGetNextHopFromPath @ 0x1C006DD30 (IpNlpGetNextHopFromPath.c)
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
    if ( a2 )
      *a2 = NextHopFromPath;
    else
      IpNlpDereferenceNextHop(NextHopFromPath, v5, v6, v7);
  }
  return v3;
}
