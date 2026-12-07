/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ
 * Callers:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z
 * Callees:
 *     ??1CFDFolderNotifySource@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  unsigned __int32 v2; // ebx

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 )
  {
    g_pcnsFDNotifySource = 0LL;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
  {
    CFDFolderNotifySource::~CFDFolderNotifySource(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
