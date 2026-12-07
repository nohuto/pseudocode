/*
 * XREFs of PopDirectedDripsFindPs4RootDevice
 * Callers:
 *     PopDirectedDripsBuildPs4BroadcastTree
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDirectedDripsFindPs4RootDevice(__int64 a1)
{
  while ( a1 && (*(_DWORD *)(a1 + 760) & 1) == 0 )
  {
    a1 = *(_QWORD *)(a1 + 16);
  }
  return a1;
}
