/*
 * XREFs of TcpMustOffloadReceiveRequest @ 0x1C012D0C8
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C012C338 (TcpAllowOffloadReceiveRequest.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C012D098 (TcpMustNotOffloadReceiveRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMustOffloadReceiveRequest(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 442) & 0x20) != 0 )
    return 1LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 352) + 64LL) & 1) != 0 )
    return 1LL;
  result = 0LL;
  if ( !a2 )
    return 1LL;
  return result;
}
