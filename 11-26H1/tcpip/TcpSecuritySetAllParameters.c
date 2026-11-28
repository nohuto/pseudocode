/*
 * XREFs of TcpSecuritySetAllParameters @ 0x1401691C4
 * Callers:
 *     TcpSetAllSecurityParameters @ 0x140161950 (TcpSetAllSecurityParameters.c)
 *     TcpStartSecurityModule @ 0x140169210 (TcpStartSecurityModule.c)
 * Callees:
 *     TcpMppSetAllParameters @ 0x140168908 (TcpMppSetAllParameters.c)
 */

__int64 __fastcall TcpSecuritySetAllParameters(__int64 a1, char a2)
{
  int v2; // r8d
  unsigned int v3; // r11d
  int v4; // eax

  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 >= 3 )
    return (unsigned int)-1073741811;
  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v3 = 0;
    if ( v2 != -1 || v4 != -1 )
      TcpMppSetAllParameters(a1, a2);
  }
  return v3;
}
