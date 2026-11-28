/*
 * XREFs of UdpStopOffloadModule @ 0x14016BC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopOffloadModule()
{
  __int64 result; // rax

  result = NetioShutdownWorkQueue(&unk_140230828);
  UdpStartedModules &= ~0x200uLL;
  return result;
}
