/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x14015AD00
 * Callers:
 *     <none>
 * Callees:
 *     IppPktMonRegisterProtocol @ 0x140189DC0 (IppPktMonRegisterProtocol.c)
 *     FlPktMonRegisterProvider @ 0x1401AABB0 (FlPktMonRegisterProvider.c)
 */

__int64 TcpipPktMonRegistrationCallback()
{
  FlPktMonRegisterProvider(&Fl48pProviderState);
  FlPktMonRegisterProvider(&Fl68pProviderState);
  FlPktMonRegisterProvider(&Fl4tpProviderState);
  FlPktMonRegisterProvider(&Fl6tpProviderState);
  IppPktMonRegisterProtocol(&Ipv4Global);
  return IppPktMonRegisterProtocol(&Ipv6Global);
}
