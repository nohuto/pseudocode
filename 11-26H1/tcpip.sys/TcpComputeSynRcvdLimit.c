/*
 * XREFs of TcpComputeSynRcvdLimit
 * Callers:
 *     TcpReloadRegistryConfig
 *     TcpRepartitionState
 *     TcpStartInetModule
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TcpCurrentPartitionCount
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( SynRcvdLimitSet )
  {
    return (unsigned int)SynRcvdLimit;
  }
  if ( !a1 )
  {
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    {
      return 256LL;
    }
    a1 = SystemInformation;
  }
  v3 = (*((_DWORD *)a1 + 3) >> 6) / (unsigned int)(unsigned __int16)TcpCurrentPartitionCount();
  result = 256LL;
  if ( v3 >= 0x100 )
  {
    result = v3;
    if ( v3 > 0x1000 )
    {
      return 4096LL;
    }
  }
  return result;
}
