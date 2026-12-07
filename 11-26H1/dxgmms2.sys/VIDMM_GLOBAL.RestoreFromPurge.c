/*
 * XREFs of ?RestoreFromPurge@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmRestoreFromPurge
 * Callees:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapAllPagingBuffers@VIDMM_GLOBAL@@QEAAXXZ
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::RestoreFromPurge(VIDMM_GLOBAL *this)
{
  bool v1; // zf
  __int64 i; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int inited; // eax
  _DWORD v10[24]; // [rsp+50h] [rbp-68h] BYREF

  v1 = *((_DWORD *)this + 10022) == 0;
  *((_BYTE *)this + 7040) = 0;
  if ( v1 )
  {
    VIDMM_GLOBAL::MapAllPagingBuffers((struct VIDMM_DMA_POOL **)this);
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1738); i = (unsigned int)(i + 1) )
    {
      v4 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * i);
      if ( (*(_BYTE *)(v4 + 573) & 4) != 0 )
      {
        inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, i, 0);
        if ( inited < 0 )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          v6 = WdLogSingleEntry5(0LL, 270LL, 23LL, inited, (__int64)this, (unsigned int)i);
          WdLogGlobalForLineNumber = 217;
          goto LABEL_12;
        }
        *(_BYTE *)(v4 + 573) &= ~4u;
      }
    }
    memset(&v10[2], 0, 0x50uLL);
    v5 = *((_QWORD *)this + 5065);
    v10[1] = -1;
    v10[0] = 101;
    v6 = VIDMM_GLOBAL::QueueSystemCommandAndWaitInternal(
           (struct VIDMM_WORKER_THREAD **)this,
           (struct _VIDMM_SYSTEM_COMMAND *)v10,
           **(PVOID ***)(v5 + 72),
           *(struct _VIDSCH_SYNC_OBJECT **)(32LL * ((*(_DWORD *)(**(_QWORD **)(v5 + 72) + 112LL) >> 5) & 0x1F)
                                          + *(_QWORD *)(v5 + 72)
                                          + 8),
           1);
    if ( v6 < 0 )
    {
LABEL_12:
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 23LL, v6, (__int64)this, 0LL);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x1400DE6B7LL);
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9949;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Attempting to restore segment contents, but segments are already restored",
      9949LL,
      0LL,
      0LL,
      0LL);
  }
}
