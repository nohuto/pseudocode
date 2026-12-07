/*
 * XREFs of ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@@Z
 * Callers:
 *     VidMmPurgeAllSegments
 * Callees:
 *     ?AddData@VIDMM_PURGE_TELEMETRY@@QEAAX_K0@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 *     __security_check_cookie
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::PurgeAllSegments(__int64 a1, unsigned int a2, __int64 a3)
{
  char v6; // r14
  ULONG LowPart; // edi
  __int64 v8; // rax
  int v9; // eax
  unsigned __int64 v10; // rax
  ULONG TimeIncrement; // eax
  _QWORD v12[12]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v13[2]; // [rsp+90h] [rbp+7h] BYREF

  if ( *(_DWORD *)(a1 + 40088) )
  {
    v6 = 0;
    LowPart = 0;
    if ( (a2 & 0x26) != 0 )
    {
      LowPart = SharedUserData.TickCount.LowPart;
      v6 = 1;
    }
    *(_OWORD *)v13 = 0LL;
    memset(v12, 0, 0x58uLL);
    v12[0] = -4294967194LL;
    v12[7] = v13;
    v8 = *(_QWORD *)(a1 + 40520);
    LODWORD(v12[5]) = a2;
    v12[6] = a3;
    v9 = VIDMM_GLOBAL::QueueSystemCommandAndWaitInternal(
           (struct VIDMM_WORKER_THREAD **)a1,
           (struct _VIDMM_SYSTEM_COMMAND *)v12,
           **(PVOID ***)(v8 + 72),
           *(struct _VIDSCH_SYNC_OBJECT **)(32LL * ((*(_DWORD *)(**(_QWORD **)(v8 + 72) + 112LL) >> 5) & 0x1F)
                                          + *(_QWORD *)(v8 + 72)
                                          + 8),
           1);
    if ( v9 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 23LL, v9, a1, 0LL);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x1400DE855LL);
    }
    if ( v6 )
    {
      v10 = v13[0];
      if ( v13[0] )
      {
        TimeIncrement = KeQueryTimeIncrement();
        VIDMM_PURGE_TELEMETRY::AddData(
          (VIDMM_PURGE_TELEMETRY *)(a1 + 41408),
          v13[0],
          (SharedUserData.TickCount.LowPart - LowPart) * TimeIncrement);
        v10 = v13[0];
      }
      *(_QWORD *)(a1 + 45456) = v10;
    }
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(0);
  }
  else
  {
    WdLogSingleEntry3(3LL, a1, a2, a3);
    WdLogGlobalForLineNumber = 9863;
  }
}
