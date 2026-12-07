/*
 * XREFs of ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z
 */

__int64 __fastcall CWaitCursorManager::Stop(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v4; // eax
  void *v5; // rcx

  if ( a2 )
  {
    --*(_DWORD *)(a1 + 28);
  }
  else
  {
    --*(_DWORD *)(a1 + 24);
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 24);
    if ( v4 || *(_DWORD *)(a1 + 28) )
    {
      CWaitTask::SetCursor(v3, v4 == 0);
    }
    else
    {
      v5 = *(void **)(v3 + 16);
      if ( v5 )
      {
        SetEvent(v5);
      }
      CWaitTask::Release(*(CWaitTask **)(a1 + 16));
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  return 0LL;
}
