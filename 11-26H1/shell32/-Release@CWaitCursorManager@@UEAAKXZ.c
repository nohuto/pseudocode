/*
 * XREFs of ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800E4AF0
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4140 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4660 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Release(CWaitCursorManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CWaitCursorManager::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
