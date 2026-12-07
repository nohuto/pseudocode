/*
 * XREFs of FlpSerializedNdisRequest
 * Callers:
 *     FlSetInterface
 *     FlStatus
 *     FlUnbindAdapter
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpSerializedNdisRequestUnderLock
 */

__int64 __fastcall FlpSerializedNdisRequest(
        PEX_RUNDOWN_REF_CACHE_AWARE *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  LOWORD(v10) = 0;
  BYTE2(v10) = 0;
  FlpInterfaceAcquireWriteLock((__int64)Context, (_LOCK_STATE_EX *)&v10);
  LODWORD(a4) = FlpSerializedNdisRequestUnderLock(Context, a2, 0LL, a4, a5, a6);
  FlpInterfaceReleaseReadLock((__int64)Context, (_LOCK_STATE_EX *)&v10);
  return (unsigned int)a4;
}
