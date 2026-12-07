/*
 * XREFs of ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBA_NXZ
 *     ?PageInPageTableOrDirectory@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGE_TABLE_BASE@@PEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU3@@Z
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::CommitPageDirectory(
        __int64 ***this,
        struct CVirtualAddressAllocator *a2,
        struct VIDMM_ALLOC **a3)
{
  __int64 v5; // rdx
  struct VIDMM_ALLOC **v6; // r8
  __int64 **v7; // r9
  VIDMM_GLOBAL *v8; // rcx
  bool v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !VIDMM_PAGE_TABLE_BASE::IsResident((VIDMM_PAGE_TABLE_BASE *)this) && this[3] != v7 )
  {
    v8 = *(VIDMM_GLOBAL **)(v5 + 96);
    v10 = (char)v7;
    LODWORD(v7) = VIDMM_GLOBAL::PageInPageTableOrDirectory(
                    v8,
                    (struct VIDMM_PAGE_TABLE_BASE *)this,
                    this[4],
                    (*(_DWORD *)(v5 + 152) & 4) != 0,
                    &v10,
                    v6);
    if ( (int)v7 >= 0 && (*(_DWORD *)this & 0x10) != 0 )
    {
      ++*(_QWORD *)(32 * (((unsigned __int64)*(unsigned int *)this >> 8) & 0x1F) + *((_QWORD *)a2 + 16) + 8);
    }
  }
  return (unsigned int)v7;
}
