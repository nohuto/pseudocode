/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803E4C90
 * Callers:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x1803E23F8 (--1CFDFolderNotifySourceWrapper@@AEAA@XZ.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1803E414C (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803E64F0 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFDFolderNotifySource@@AEAA@XZ @ 0x1803E2350 (--1CFDFolderNotifySource@@AEAA@XZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  unsigned __int32 v2; // ebx

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 )
    g_pcnsFDNotifySource = 0LL;
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
  {
    CFDFolderNotifySource::~CFDFolderNotifySource(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
