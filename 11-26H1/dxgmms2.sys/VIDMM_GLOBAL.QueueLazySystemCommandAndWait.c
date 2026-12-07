/*
 * XREFs of ?QueueLazySystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 * Callers:
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?UnmapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 *     ?VidMmTrimOfferCommitment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 * Callees:
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 */

__int64 __fastcall VIDMM_GLOBAL::QueueLazySystemCommandAndWait(VIDMM_GLOBAL *this, struct _VIDMM_SYSTEM_COMMAND *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  PVOID **v4; // rax
  PVOID **v5; // r8

  v2 = *((unsigned int *)a2 + 1);
  v3 = *((_QWORD *)this + 5065);
  if ( (_DWORD)v2 == -1 )
  {
    v5 = *(PVOID ***)(v3 + 88);
    v4 = v5;
  }
  else
  {
    v4 = *(PVOID ***)(v3 + 88);
    v5 = &v4[4 * v2];
  }
  return VIDMM_GLOBAL::QueueSystemCommandAndWaitInternal(
           (struct VIDMM_WORKER_THREAD **)this,
           a2,
           *v5,
           (struct _VIDSCH_SYNC_OBJECT *)v4[4 * ((*((_DWORD *)*v5 + 28) >> 5) & 0x1F) + 1],
           1);
}
