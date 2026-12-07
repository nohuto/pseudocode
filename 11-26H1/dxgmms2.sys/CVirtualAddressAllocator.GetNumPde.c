/*
 * XREFs of ?GetNumPde@CVirtualAddressAllocator@@QEBAIPEAVVIDMM_PAGE_DIRECTORY@@@Z
 * Callers:
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?GetPte@CVirtualAddressAllocator@@QEAA?AU_DXGK_PTE@@_K@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?ReportState@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualAddressAllocator::GetNumPde(CVirtualAddressAllocator *this, struct VIDMM_PAGE_DIRECTORY *a2)
{
  __int64 v2; // rax

  v2 = (*(_DWORD *)a2 >> 8) & 0x1F;
  if ( (*(_DWORD *)a2 & 0x10) != 0 )
  {
    return *(unsigned int *)(32 * v2 + *((_QWORD *)this + 16) + 16);
  }
  else
  {
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 12) + 40328LL) + 8 * v2)
                           + 48LL * (*(_DWORD *)a2 & 7)
                           + 224);
  }
}
