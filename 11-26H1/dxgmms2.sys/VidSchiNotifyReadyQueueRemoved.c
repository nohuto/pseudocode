/*
 * XREFs of ?VidSchiNotifyReadyQueueRemoved@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 * Callers:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     VidSchiSuspendResumeHwContext
 * Callees:
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiNotifyReadyQueueRemoved(struct VIDSCH_HW_QUEUE *a1)
{
  __int64 v2; // rdx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, __int64, _QWORD); // rax

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL);
  v3 = *(_DWORD *)(v2 + 1736);
  if ( !v3 || (v4 = *(_QWORD *)(v2 + 24), !*(_DWORD *)(v4 + 76)) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 4096LL, (__int64)a1, v2, 0LL);
    WdLogGlobalForLineNumber = 916;
    JUMPOUT(0x14000C3C3LL);
  }
  *(_DWORD *)(v2 + 1736) = v3 - 1;
  if ( *((_BYTE *)a1 + 145) )
  {
    --*(_DWORD *)(v2 + 1740);
  }
  --*(_DWORD *)(v4 + 76);
  if ( !*(_DWORD *)(v2 + 1736) )
  {
    if ( !*(_DWORD *)(v2 + 1744) )
    {
      *(_DWORD *)(v2 + 440) = 0;
    }
    v5 = *(unsigned int *)(v2 + 16520);
    if ( (_DWORD)v5 != -1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64, _QWORD))(v4 + 3336);
      if ( v6 )
      {
        v6(*(_QWORD *)(v4 + 3368), v5, 0LL);
      }
    }
  }
}
