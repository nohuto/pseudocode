/*
 * XREFs of InetDeletePortPool @ 0x1C018D79C
 * Callers:
 *     TcpStartInetModule @ 0x1C009B8D0 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C011A630 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C0131AC0 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(PERESOURCE Resource)
{
  PVOID *p_ActiveCount; // rdi
  __int64 v3; // rsi

  p_ActiveCount = (PVOID *)&Resource[2].ActiveCount;
  v3 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_ActiveCount++, 0);
    --v3;
  }
  while ( v3 );
  ExDeleteResourceLite(Resource);
  ExFreePoolWithTag(Resource, 0);
}
