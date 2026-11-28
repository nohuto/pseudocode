/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x140093C68
 * Callers:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 *     TcpReloadRegistryConfig @ 0x14013CFA0 (TcpReloadRegistryConfig.c)
 *     TcpStartInetModule @ 0x1401638A0 (TcpStartInetModule.c)
 * Callees:
 *     TcpCurrentPartitionCount @ 0x140093C10 (TcpCurrentPartitionCount.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( SynRcvdLimitSet )
    return (unsigned int)SynRcvdLimit;
  if ( !a1 )
  {
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
    a1 = SystemInformation;
  }
  v3 = (*((_DWORD *)a1 + 3) >> 6) / (unsigned int)(unsigned __int16)TcpCurrentPartitionCount();
  result = 256LL;
  if ( v3 >= 0x100 )
  {
    result = v3;
    if ( v3 > 0x1000 )
      return 4096LL;
  }
  return result;
}
