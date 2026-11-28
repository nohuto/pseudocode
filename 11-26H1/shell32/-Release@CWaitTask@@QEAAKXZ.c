/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ @ 0x18014E62C
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014E3F0 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014E580 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x18014E5F0 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 * Callees:
 *     ??1CWaitTask@@AEAA@XZ @ 0x18014E818 (--1CWaitTask@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
