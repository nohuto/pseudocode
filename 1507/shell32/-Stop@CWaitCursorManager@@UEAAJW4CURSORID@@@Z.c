/*
 * XREFs of ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014C2B0
 * Callers:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800B6050 (--1CAutoWaitCursor@@QEAA@XZ.c)
 * Callees:
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x180128A70 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x18014C3E0 (-Release@CWaitTask@@QEAAKXZ.c)
 */

__int64 __fastcall CWaitCursorManager::Stop(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v4; // rcx
  bool v5; // zf
  void *v6; // rcx

  v2 = 0;
  if ( a2 )
    --*(_DWORD *)(a1 + 28);
  else
    --*(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_10:
    LOBYTE(v2) = v5;
    CWaitTask::SetCursor(v4, v2);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_10;
  }
  v6 = *(void **)(v4 + 16);
  if ( v6 )
    SetEvent(v6);
  CWaitTask::Release(*(CWaitTask **)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
