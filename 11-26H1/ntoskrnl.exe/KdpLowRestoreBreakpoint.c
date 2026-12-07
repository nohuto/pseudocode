/*
 * XREFs of KdpLowRestoreBreakpoint
 * Callers:
 *     KdpRestoreAllBreakpoints
 * Callees:
 *     KdpCopyCodeStream
 *     KdpInsertBreakpoint
 *     KdpIsBreakpoint
 */

char __fastcall KdpLowRestoreBreakpoint(unsigned int a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  int inserted; // eax
  int v5; // ecx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ++KdpBreakpointChangeCount;
  v1 = 5LL * a1;
  v2 = *((_DWORD *)&KdpBreakpointTable + 10 * a1 + 8);
  if ( (v2 & 8) == 0 )
  {
    if ( (v2 & 0x10) == 0
      && (unsigned int)KdpIsBreakpoint(
                         (__int64)&KdpBreakpointTable + 8 * v1,
                         (_BYTE *)&KdpBreakpointTable + 8 * v1 + 24) == 1 )
    {
      return 1;
    }
    if ( (int)KdpCopyCodeStream(
                *((_QWORD *)&KdpBreakpointTable + v1) & ~(unsigned __int64)*((unsigned __int8 *)&KdpBreakpointTable
                                                                           + 8 * v1
                                                                           + 37),
                (__int64)&v6,
                *((unsigned __int8 *)&KdpBreakpointTable + 8 * v1 + 36),
                4) >= 0 )
    {
      inserted = KdpInsertBreakpoint((__int64)&KdpBreakpointTable + 8 * v1, &v6);
      v5 = *((_DWORD *)&KdpBreakpointTable + 2 * v1 + 8);
      if ( inserted )
      {
        *((_DWORD *)&KdpBreakpointTable + 2 * v1 + 8) = v5 ^ ((unsigned __int8)inserted ^ (unsigned __int8)v5) & 2;
        return 1;
      }
      *((_DWORD *)&KdpBreakpointTable + 2 * v1 + 8) = v5 | 2;
    }
    else
    {
      *((_DWORD *)&KdpBreakpointTable + 2 * v1 + 8) |= 2u;
    }
    return 0;
  }
  *((_DWORD *)&KdpBreakpointTable + 2 * v1 + 8) = v2 & 0xFFFFFFF7;
  return 1;
}
