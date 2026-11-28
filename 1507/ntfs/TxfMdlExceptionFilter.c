/*
 * XREFs of TxfMdlExceptionFilter @ 0x1C0166364
 * Callers:
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMdlExceptionFilter(NTSTATUS **a1, _DWORD *a2, NTSTATUS *a3)
{
  NTSTATUS v4; // ebx
  char v5; // al
  __int64 result; // rax

  v4 = **a1;
  v5 = NtfsStatusDebugFlags;
  *a3 = v4;
  if ( v5 && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 330092);
  result = 1LL;
  *a2 = v4 != -1073741432 && v4 != -1073741608;
  return result;
}
