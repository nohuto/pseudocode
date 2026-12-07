/*
 * XREFs of DuplicateCompositionInputSinkHelper
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DuplicateCompositionInputSinkHelper(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  return !DuplicateHandle(v5, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) ? 0xC0000008 : 0;
}
