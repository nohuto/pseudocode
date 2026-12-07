/*
 * XREFs of ??$GreAcquireSemaphore@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BM@@@YAXXZ
 */

void __fastcall GreAcquireSemaphore<28,>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 15504);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GlyphSet", v1, 0LL);
  GreAcquireSemaphoreInternal(v1);
  GrepAcquireLockValidate<28>();
}
