/*
 * XREFs of IpNlpGetPktMonContext @ 0x140004F50
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 */

__int64 IpNlpGetPktMonContext()
{
  __int64 InterfaceByRequest; // rax

  InterfaceByRequest = IppFindInterfaceByRequest();
  return (InterfaceByRequest + 1024) & -(__int64)(InterfaceByRequest != 0);
}
