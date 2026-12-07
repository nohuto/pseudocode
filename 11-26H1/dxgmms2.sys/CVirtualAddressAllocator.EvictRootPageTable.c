/*
 * XREFs of ?EvictRootPageTable@CVirtualAddressAllocator@@QEAAXIE@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?PurgePageTables@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@@Z
 *     ?ResetAddressSpaceForFailure@CVirtualAddressAllocator@@QEAAXI@Z
 * Callees:
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 */

void __fastcall CVirtualAddressAllocator::EvictRootPageTable(CVirtualAddressAllocator *this, unsigned int a2, char a3)
{
  __int64 v3; // r9
  VIDMM_PAGE_DIRECTORY *v4; // r10

  v3 = 32LL * a2;
  v4 = *(VIDMM_PAGE_DIRECTORY **)(v3 + *((_QWORD *)this + 16));
  if ( v4 )
  {
    VIDMM_PAGE_DIRECTORY::EvictPageDirectory(v4, this, 0LL, v3, a3);
  }
}
