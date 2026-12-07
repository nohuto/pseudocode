/*
 * XREFs of IPSecUpdateSchedulerInfo
 * Callers:
 *     IPSecOnRecvDecrypt
 * Callees:
 *     IPSecComputeCpusForAllTunnels
 *     IPSecFindSchedulerEntry
 *     IPSecFireExternalDiagEvent
 *     IPSecIsSchedulerEntryScheduled
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_IdDDD
 */

__int64 __fastcall IPSecUpdateSchedulerInfo(__int64 a1, int a2, _BYTE *a3)
{
  _DWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _BYTE *v15; // r8
  _QWORD *SchedulerEntry; // rax
  __int64 i; // rcx
  char v18; // r10
  __int64 v19; // r11
  __int64 v20; // rdx
  _OWORD *v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  int v25; // [rsp+30h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+8h] BYREF
  int v28; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (_DWORD *)(a1 + 1040);
  v4 = 0LL;
  v27 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v28 = 0;
  *a3 = 0;
  if ( *(_QWORD *)(a1 + 1016) && *v3 == gIPSecSchedulerEpoch )
  {
    *a3 = 1;
    return v4;
  }
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  if ( *(_QWORD *)(a1 + 1016) && *v3 == gIPSecSchedulerEpoch )
  {
    *a3 = 1;
    goto LABEL_41;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
  {
    LODWORD(v24) = *v3;
    LODWORD(v23) = a2;
    WPP_SF_IdDDD(WPP_GLOBAL_Control->Logger, (unsigned int)*v3, v9, *(_QWORD *)(a1 + 336), v23, v24);
  }
  if ( !*(_QWORD *)(a1 + 1016) )
  {
    v11 = 1;
    goto LABEL_14;
  }
  v11 = 0;
  if ( gIPsecBandwidthOverflowEpoch != gIPSecSchedulerEpoch )
  {
LABEL_14:
    if ( *v3 != gIPSecSchedulerEpoch && !v11 )
    {
      *(_DWORD *)(a1 + 1032) = -1;
      *(_DWORD *)(a1 + 1028) = -1;
      *(_BYTE *)(a1 + 1044) = 1;
      gIPsecSchedulerDirty = 1;
    }
    *(_QWORD *)(a1 + 1016) = *(_QWORD *)(a1 + 336);
    v12 = *(int *)(a1 + 1052);
    v13 = 0LL;
    *(_DWORD *)(a1 + 1024) = a2;
    *(_DWORD *)(a1 + 1036) = gIPSecBandwidthValue[v12];
    do
    {
      v14 = 32 * v13;
      if ( *(_QWORD *)&gIPsecCpuScheduler[32 * v13] )
      {
        if ( *(_DWORD *)&gIPsecCpuScheduler[v14 + 12] == a2 )
        {
          *(_DWORD *)&gIPsecCpuScheduler[v14 + 12] = -1;
          v15 = &gIPsecCpuScheduler[v14 + 28];
          *v15 = 1;
          gIPsecSchedulerDirty = 1;
        }
        else
        {
          v15 = &gIPsecCpuScheduler[v14 | 0x1C];
        }
        if ( *(_DWORD *)&gIPsecCpuScheduler[v14 + 16] == a2 )
        {
          *(_DWORD *)&gIPsecCpuScheduler[v14 + 16] = -1;
          *v15 = 1;
          gIPsecSchedulerDirty = 1;
        }
      }
      ++v13;
    }
    while ( v13 != 50 );
    SchedulerEntry = IPSecFindSchedulerEntry(*(_QWORD *)(a1 + 336), &v27);
    if ( SchedulerEntry )
    {
      if ( v18 && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
      {
        v8 = *(unsigned int *)(i + 16);
        *(_DWORD *)(a1 + 1032) = v8;
        *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v20 + 8);
        *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v20 + 12);
        *(_DWORD *)(a1 + 1040) = *(_DWORD *)(v20 + 24);
        *(_DWORD *)(a1 + 1048) = v27;
        *(_BYTE *)(a1 + 1044) = 0;
        *(_BYTE *)(v20 + 28) = 0;
      }
      else
      {
LABEL_34:
        v4 = IPSecComputeCpusForAllTunnels(i);
        if ( v4 )
        {
          v8 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
          {
            WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
          }
        }
      }
      goto LABEL_41;
    }
    for ( i = 0LL; (unsigned int)i < 0x32; i = (unsigned int)(i + 1) )
    {
      v21 = (_OWORD *)(v19 + 32LL * (unsigned int)i);
      if ( !*(_QWORD *)v21 )
      {
        *v21 = *(_OWORD *)(a1 + 1016);
        v21[1] = *(_OWORD *)(a1 + 1032);
        if ( v21 )
        {
          goto LABEL_34;
        }
        break;
      }
    }
    IPSecFireExternalDiagEvent(0, 1, &v28, 0, &v28, 0, v25, 0, -1073741811);
  }
  v4 = WfpReportSysErrorAsNtStatus((__int64)v10, "IPSecUpdateSchedulerInfo", -1073741811);
LABEL_41:
  WfpReleaseSmallWriteLock(v8, &LockHandle);
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecUpdateSchedulerInfo", 583LL);
  }
  return v4;
}
