/*
 * XREFs of ?SetOneAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@I@Z
 * Callers:
 *     ?SetAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@I@Z
 * Callees:
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     Feature_631TieAllocationPriorityBugFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::SetOneAllocationPriority(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_ALLOC *a2,
        unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 *v10; // [rsp+20h] [rbp-78h]
  _QWORD v11[12]; // [rsp+30h] [rbp-68h] BYREF

  v6 = a3;
  if ( (unsigned int)Feature_631TieAllocationPriorityBugFix__private_IsEnabledDeviceUsageNoInline() && a3 <= 2 )
  {
    v6 = 2;
  }
  if ( a3 >= 0xC8000000 && !SeSinglePrivilegeCheck((LUID)33LL, 1) )
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 6293;
    v6 = -939524097;
  }
  memset(v11, 0, 0x58uLL);
  v7 = *(_QWORD *)a2;
  LODWORD(v11[0]) = 212;
  v11[2] = a2;
  LODWORD(v11[4]) = v6;
  VIDMM_GLOBAL::QueueDeferredCommand(
    this,
    *(struct VIDMM_PAGING_QUEUE **)(32LL * ((*(_DWORD *)(**(_QWORD **)v7 + 60LL) >> 2) & 0x3F)
                                  + *(_QWORD *)(*((_QWORD *)a2 + 1) + 72LL)),
    (struct _VIDMM_DEFERRED_COMMAND *)v11,
    0,
    0LL);
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    LODWORD(v10) = a3;
    McTemplateK0pq_EtwWriteTransfer(v8, &EventSetAllocationPriority, v9, a2, v10);
  }
}
