/*
 * XREFs of ?Restore@CWaitCursorManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z
 */

__int64 __fastcall CWaitCursorManager::Restore(CWaitCursorManager *this)
{
  if ( *((_QWORD *)this + 2) && (*((_DWORD *)this + 7) || *((_DWORD *)this + 6)) )
  {
    return CWaitTask::SetCursor(*((_QWORD *)this + 2), *((_DWORD *)this + 6) == 0);
  }
  else
  {
    return 1LL;
  }
}
