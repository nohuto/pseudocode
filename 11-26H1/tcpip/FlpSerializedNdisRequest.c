/*
 * XREFs of FlpSerializedNdisRequest @ 0x140104B04
 * Callers:
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x140104B84 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(PVOID Context, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  LOWORD(v9) = 0;
  BYTE2(v9) = 0;
  FlpInterfaceAcquireWriteLock(Context, &v9);
  v7 = FlpSerializedNdisRequestUnderLock(Context, a5, a6);
  FlpInterfaceReleaseReadLock(Context, &v9);
  return v7;
}
