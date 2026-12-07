/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 * Callees:
 *     ??1CWaitTask@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWaitTask::~CWaitTask(this);
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
