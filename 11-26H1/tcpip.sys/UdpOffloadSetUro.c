/*
 * XREFs of UdpOffloadSetUro
 * Callers:
 *     UdpInitializeConfig
 *     UdpUpdateGlobalParameters
 * Callees:
 *     TcpipUpdateUroDisabledMask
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
    {
      return;
    }
    v2 = 3;
  }
  TcpipUpdateUroDisabledMask(v2, a2 == 0);
}
