/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C008DEDC
 * Callers:
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 *     TcpStartInetModule @ 0x1C009B8D0 (TcpStartInetModule.c)
 * Callees:
 *     TcpPartitionShift @ 0x1C008DF34 (TcpPartitionShift.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  _BYTE *v1; // rbx
  char v2; // cl
  __int64 result; // rax
  unsigned int v4; // edx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1;
  if ( !a1 )
  {
    v1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  v2 = TcpPartitionShift() + 6;
  result = 256LL;
  v4 = *((_DWORD *)v1 + 3) >> v2;
  if ( v4 >= 0x100 )
  {
    result = v4;
    if ( v4 > 0x1000 )
      return 4096LL;
  }
  return result;
}
