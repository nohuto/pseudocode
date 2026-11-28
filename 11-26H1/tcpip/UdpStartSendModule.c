/*
 * XREFs of UdpStartSendModule @ 0x14016D920
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 UdpStartSendModule()
{
  __int64 v0; // r8
  __int64 NetBufferListNetBufferMdlAndDataPool; // rax
  unsigned int v2; // ebx

  qword_140230870 = NetioAllocateNetBufferMdlAndDataPool(80LL, 1649296469LL);
  if ( qword_140230870 )
  {
    NetBufferListNetBufferMdlAndDataPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(64LL, 80LL, 1818381909LL);
    qword_140230878 = NetBufferListNetBufferMdlAndDataPool;
    if ( NetBufferListNetBufferMdlAndDataPool )
    {
      UdpStartedModules |= 2uLL;
      return 0;
    }
  }
  else
  {
    NetBufferListNetBufferMdlAndDataPool = qword_140230878;
  }
  v2 = -1073741801;
  if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"NetBufferList pools (UDP)");
    NetBufferListNetBufferMdlAndDataPool = qword_140230878;
  }
  if ( NetBufferListNetBufferMdlAndDataPool )
    NetioFreeNetBufferListNetBufferMdlAndDataPool(NetBufferListNetBufferMdlAndDataPool);
  if ( qword_140230870 )
    NetioFreeNetBufferMdlAndDataPool(qword_140230870);
  return v2;
}
