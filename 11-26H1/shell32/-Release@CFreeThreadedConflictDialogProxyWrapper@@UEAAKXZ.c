/*
 * XREFs of ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1804B9F10
 * Callers:
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B7884 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ @ 0x1804B9F60 (-Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x1804B660C (--1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::Release(CFreeThreadedConflictDialogProxyWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFreeThreadedConflictDialogProxyWrapper::~CFreeThreadedConflictDialogProxyWrapper(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
