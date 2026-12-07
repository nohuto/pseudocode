/*
 * XREFs of RawStopEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue((__int64)&unk_1402308B0);
  result = NetioShutdownWorkQueue((__int64)&unk_140230880);
  RawStartedModules &= ~0x40uLL;
  return result;
}
