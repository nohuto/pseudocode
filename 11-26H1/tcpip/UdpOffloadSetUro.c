/*
 * XREFs of UdpOffloadSetUro @ 0x14016B978
 * Callers:
 *     UdpInitializeConfig @ 0x14016B388 (UdpInitializeConfig.c)
 *     UdpUpdateGlobalParameters @ 0x14016B5E4 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     TcpipUpdateUroDisabledMask @ 0x14012E8F4 (TcpipUpdateUroDisabledMask.c)
 */

void __fastcall UdpOffloadSetUro(__int16 a1, char a2)
{
  unsigned int v2; // ecx

  if ( a1 == 2 )
  {
    v2 = 2;
  }
  else
  {
    if ( a1 != 23 )
      return;
    v2 = 3;
  }
  TcpipUpdateUroDisabledMask(v2, a2 == 0);
}
