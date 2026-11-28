/*
 * XREFs of CleanupConnectionBlock @ 0x1C0122DCC
 * Callers:
 *     OlmPrecludeOffload @ 0x1C0124514 (OlmPrecludeOffload.c)
 *     OlmReinstateConnection @ 0x1C0124AEC (OlmReinstateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     OlmCleanupTimerOcb @ 0x1C01233EC (OlmCleanupTimerOcb.c)
 */

__int64 __fastcall CleanupConnectionBlock(__int64 a1)
{
  __int64 v2; // r8
  int v3; // r9d
  __int64 result; // rax

  OlmCleanupTimerOcb();
  OlmDereferenceInterface(*(volatile signed __int32 **)(a1 + 56), 4444, v2, v3);
  result = TcpDereferenceTcb(*(_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 80) |= 2u;
  return result;
}
