/*
 * XREFs of MiDeleteRotateVa
 * Callers:
 *     MiDeleteVa
 * Callees:
 *     KeYieldProcessorEx
 *     MiCaptureWriteWatchDirtyBit
 *     MiGetContainingPageTable
 *     MiInsertTbFlushEntry
 *     MiReduceShareCount
 *     MiRotatedToFrameBuffer
 *     MiUnmapFrameBuffer
 */

__int64 __fastcall MiDeleteRotateVa(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 *v3; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // rbx
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(__int64 **)(a1 + 184);
  v6 = *v3;
  v7 = *(_QWORD *)(v3[1] + 32);
  if ( MiRotatedToFrameBuffer(a2) )
  {
    v9 = *(_QWORD *)(v6 + 16);
    MiUnmapFrameBuffer(v7, a2, 3);
    MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, a3);
    v10 = 48 * MiGetContainingPageTable(a2) - 0x220000000000LL;
    v11.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    MiReduceShareCount(v10, 1LL);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 1LL;
  }
  else
  {
    if ( (*(_QWORD *)a2 & 0x42) != 0 && (*(_DWORD *)(v7 + 48) & 0x180000) == 0x180000 && (*(_DWORD *)(v7 + 48) & 1) == 0 )
    {
      MiCaptureWriteWatchDirtyBit(
        (__int64)KeGetCurrentThread()->ApcState.Process,
        (__int64)(a2 << 25) >> 16,
        (struct _LIST_ENTRY *)v7);
    }
    return 0LL;
  }
}
