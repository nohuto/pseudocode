/*
 * XREFs of UdpStopSendModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_140230878);
  result = NetioFreeNetBufferMdlAndDataPool(qword_140230870);
  UdpStartedModules &= ~2uLL;
  return result;
}
