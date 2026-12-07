/*
 * XREFs of ??1VIDMM_PROCESS_FENCE_STORAGE@@AEAA@XZ
 * Callers:
 *     ??_GVIDMM_PROCESS_FENCE_STORAGE@@AEAAPEAXI@Z
 * Callees:
 *     ?FreePageStorageList@VIDMM_PROCESS_FENCE_STORAGE@@AEAAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall VIDMM_PROCESS_FENCE_STORAGE::~VIDMM_PROCESS_FENCE_STORAGE(VIDMM_PROCESS_FENCE_STORAGE *this)
{
  VIDMM_PROCESS_FENCE_STORAGE *v2; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v3; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v4; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v5; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v6; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v7; // rcx

  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(this, (struct _LIST_ENTRY *)((char *)this + 8));
  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(v2, (struct _LIST_ENTRY *)((char *)this + 24));
  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(v3, (struct _LIST_ENTRY *)((char *)this + 104));
  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(v4, (struct _LIST_ENTRY *)((char *)this + 40));
  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(v5, (struct _LIST_ENTRY *)((char *)this + 72));
  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(v6, (struct _LIST_ENTRY *)((char *)this + 56));
  VIDMM_PROCESS_FENCE_STORAGE::FreePageStorageList(v7, (struct _LIST_ENTRY *)((char *)this + 88));
}
