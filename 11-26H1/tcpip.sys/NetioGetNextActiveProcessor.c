/*
 * XREFs of NetioGetNextActiveProcessor
 * Callers:
 *     FlpFillVirtualInterfaceRod
 *     IpGetAllGlobalParameters
 *     TcpStartTimerModule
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
