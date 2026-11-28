/*
 * XREFs of ?_Init@CWaitTask@@AEAAJXZ @ 0x18014E4FC
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014E3F0 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitTask::_Init(PVOID Context)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax

  v2 = -2147024882;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)Context + 2) = EventW;
  if ( EventW
    && RegisterWaitForSingleObject((PHANDLE)Context + 1, EventW, CWaitTask::s_WaitBeforeCursing, Context, 0xC8u, 0x18u) )
  {
    _InterlockedIncrement((volatile signed __int32 *)Context);
    return 0;
  }
  return v2;
}
