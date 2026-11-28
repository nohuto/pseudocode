/*
 * XREFs of ??0CWaitTask@@AEAA@W4CURSORID@@@Z @ 0x18014E490
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014E3F0 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitTask::CWaitTask(__int64 a1, int a2)
{
  DWORD CurrentThreadId; // eax

  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 32) = CurrentThreadId;
  *(_DWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 88) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return a1;
}
