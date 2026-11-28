/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1400FE4D0
 * Callers:
 *     IpGetAllGlobalParameters @ 0x140145140 (IpGetAllGlobalParameters.c)
 *     TcpStartTimerModule @ 0x1401663F0 (TcpStartTimerModule.c)
 *     FlpFillVirtualInterfaceRod @ 0x1401AEB18 (FlpFillVirtualInterfaceRod.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  else
  {
    ++*a1;
    return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
  }
}
