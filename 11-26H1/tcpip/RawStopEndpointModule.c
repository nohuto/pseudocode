/*
 * XREFs of RawStopEndpointModule @ 0x14016E510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1402308B0);
  result = NetioShutdownWorkQueue(&unk_140230880);
  RawStartedModules &= ~0x40uLL;
  return result;
}
