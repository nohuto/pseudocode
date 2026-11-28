/*
 * XREFs of LocalBaseRegCloseKey @ 0x1800C3710
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ClosePredefinedHandle @ 0x180037B28 (ClosePredefinedHandle.c)
 *     DisablePredefinedHandleTableInternal @ 0x180066A50 (DisablePredefinedHandleTableInternal.c)
 *     CleanupPredefinedHandles @ 0x1800ADB08 (CleanupPredefinedHandles.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __fastcall LocalBaseRegCloseKey(HANDLE *a1)
{
  return BaseRegCloseKeyInternal(a1);
}
