/*
 * XREFs of KdpSetCommonState
 * Callers:
 *     KdpReportCommandStringStateChange
 *     KdpReportExceptionStateChange
 *     KdpReportLoadSymbolsStateChange
 * Callees:
 *     KdpCopyMemoryChunks
 *     KdpDeleteBreakpointRange
 *     KeQueryActiveProcessorCountEx
 */

char __fastcall KdpSetCommonState(int a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  ULONG ActiveProcessorCount; // eax
  ULONG v7; // ecx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  char result; // al
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = KeProcessorLevel;
  *(_DWORD *)a3 = a1;
  *(_WORD *)(a3 + 4) = v3;
  *(_WORD *)(a3 + 6) = KeGetPcr()->Prcb.Number;
  v11 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = *(unsigned __int16 *)(a3 + 6);
  *(_DWORD *)(a3 + 8) = ActiveProcessorCount;
  if ( ActiveProcessorCount <= v7 )
  {
    *(_DWORD *)(a3 + 8) = v7 + 1;
  }
  *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
  v8 = *(_QWORD *)(a2 + 248);
  *(_QWORD *)(a3 + 24) = v8;
  *(_OWORD *)(a3 + 192) = 0LL;
  *(_OWORD *)(a3 + 208) = 0LL;
  *(_OWORD *)(a3 + 224) = 0LL;
  KdpCopyMemoryChunks(v8, a3 + 216, 0x10u, 0, 4, &v11);
  v9 = v11;
  *(_WORD *)(a3 + 212) = v11;
  result = KdpDeleteBreakpointRange(v8, v8 + v9 - 1);
  if ( result )
  {
    return KdpCopyMemoryChunks(v8, a3 + 216, v9, 0, 4, &v11);
  }
  return result;
}
