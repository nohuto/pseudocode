/*
 * XREFs of KeSizeOfKThreadExtension
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     KeAbComputeThreadEntriesSize
 */

unsigned __int64 __fastcall KeSizeOfKThreadExtension(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r8
  _QWORD *v3; // r9

  LOBYTE(a1) = -(char)a1;
  v1 = KeAbComputeThreadEntriesSize(a1, (_BYTE)a1 != 0 ? 8 : 0);
  *v3 = 8LL;
  return ((v2 | 7) + v1) & 0xFFFFFFFFFFFFFFF8uLL;
}
