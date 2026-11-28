/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1802A64B0
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1802A6170 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803C8134 (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x1803C9CA0 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CGetSupportStatusTask@@AEAA@XZ @ 0x1803C8104 (--1CGetSupportStatusTask@@AEAA@XZ.c)
 */

__int64 __fastcall CGetSupportStatusTask::Release(CGetSupportStatusTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CGetSupportStatusTask::~CGetSupportStatusTask(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
