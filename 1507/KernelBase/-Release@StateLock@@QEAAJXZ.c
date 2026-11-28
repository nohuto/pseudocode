/*
 * XREFs of ?Release@StateLock@@QEAAJXZ @ 0x18003E0D4
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180005544 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ReleaseStateLock @ 0x18003E090 (ReleaseStateLock.c)
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateLock::Release(Common **this, void *a2)
{
  Common::CloseHandleHelper(this[1], a2);
  this[1] = 0LL;
  return 0LL;
}
