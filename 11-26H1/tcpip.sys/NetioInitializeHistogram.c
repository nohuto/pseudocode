/*
 * XREFs of NetioInitializeHistogram
 * Callers:
 *     TcpStartTcbModule
 *     WfpAleAuthTelemetryInit
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioInitializeHistogram(__int64 a1, int a2, unsigned __int16 a3, int a4, int a5, ULONG Tag)
{
  PVOID Pool2; // rax

  *(_DWORD *)a1 = a2;
  *(_WORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 8) = a4;
  *(_DWORD *)(a1 + 12) = a5;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * a3, Tag);
  *(_QWORD *)(a1 + 16) = Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
