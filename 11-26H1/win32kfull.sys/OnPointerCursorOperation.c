/*
 * XREFs of ?OnPointerCursorOperation@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 *     _anonymous_namespace_::RenderCursor
 */

void OnPointerCursorOperation(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  const char **v19; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v19, "PointerCursorOperation", 0LL);
  anonymous_namespace_::HandlePointerCursorSideOp(v1, v0, v2, v3);
  v9 = (unsigned int *)_InterlockedExchange64(
                         *(volatile __int64 **)(W32GetUserSessionState(v5, v4, v6, v7) + 37488),
                         0LL);
  if ( v9 )
  {
    anonymous_namespace_::RenderCursor(v9, v8, v10, v11);
    v16 = (unsigned __int64)v9 - *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37488) - 8;
    _InterlockedCompareExchange64(
      (volatile signed __int64 *)(*(_QWORD *)(W32GetUserSessionState(
                                                v16,
                                                (v16 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64,
                                                v17,
                                                v18)
                                            + 37488)
                                + 8 * (v16 / 0xC)
                                + 48),
      (signed __int64)v9,
      0LL);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v19, v8);
}
