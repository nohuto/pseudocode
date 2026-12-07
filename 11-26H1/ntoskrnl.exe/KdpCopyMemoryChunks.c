/*
 * XREFs of KdpCopyMemoryChunks
 * Callers:
 *     KdLogDbgPrint
 *     KdpCopyCodeStream
 *     KdpCreateRemoteFile
 *     KdpFillMemory
 *     KdpPrintString
 *     KdpPromptString
 *     KdpReadPhysicalMemory
 *     KdpReadVirtualMemory
 *     KdpReportCommandStringStateChange
 *     KdpReportLoadSymbolsStateChange
 *     KdpRestoreBreakPointEx
 *     KdpSetCommonState
 *     KdpSysReadControlSpace
 *     KdpSysWriteControlSpace
 *     KdpWriteBreakPointEx
 *     KdpWritePhysicalMemory
 *     KdpWriteVirtualMemory
 *     KdSystemDebugControl
 * Callees:
 *     MmDbgCopyMemory
 */

__int64 __fastcall KdpCopyMemoryChunks(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, _DWORD *a6)
{
  unsigned int v6; // ebp
  unsigned int v10; // edi
  unsigned int i; // ebx
  unsigned int v12; // edx

  v6 = 8;
  if ( a4 <= 8 )
  {
    v6 = a4;
    if ( !a4 )
    {
      v6 = 4;
    }
  }
  v10 = a3;
  for ( i = 1; v10; v10 -= i )
  {
    if ( i < v6 )
    {
      do
      {
        v12 = 2 * i;
        if ( 2 * i > v10 )
        {
          break;
        }
        if ( ((2 * i - 1) & (unsigned int)a1) != 0 )
        {
          break;
        }
        i *= 2;
      }
      while ( v12 < v6 );
    }
    while ( i > v10 )
    {
      i >>= 1;
    }
    if ( (int)MmDbgCopyMemory(a1, a2, i, i, a5) < 0 )
    {
      break;
    }
    a1 += i;
    a2 += i;
  }
  if ( a6 )
  {
    *a6 = a3 - v10;
  }
  return v10 != 0 ? 0xC0000001 : 0;
}
