/*
 * XREFs of IPSecUpdateSchedulerInfo @ 0x1401A032C
 * Callers:
 *     IPSecOnRecvDecrypt @ 0x1401A00FC (IPSecOnRecvDecrypt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecFireExternalDiagEvent @ 0x14019D240 (IPSecFireExternalDiagEvent.c)
 *     IPSecComputeCpusForAllTunnels @ 0x14019FC04 (IPSecComputeCpusForAllTunnels.c)
 *     IPSecFindSchedulerEntry @ 0x14019FEF4 (IPSecFindSchedulerEntry.c)
 *     IPSecIsSchedulerEntryScheduled @ 0x1401A00D4 (IPSecIsSchedulerEntryScheduled.c)
 *     WPP_SF_IdDDD @ 0x1401A064C (WPP_SF_IdDDD.c)
 */

__int64 __fastcall IPSecUpdateSchedulerInfo(__int64 a1, int a2, _BYTE *a3)
{
  unsigned int *v3; // rsi
  __int64 v4; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  PDEVICE_OBJECT v10; // rcx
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
  __int64 v23; // [rsp+30h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+8h] BYREF
  int v26; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (unsigned int *)(a1 + 1040);
  v4 = 0LL;
  v25 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0;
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
  {
    WPP_SF_IdDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), *v3, v9, *(_QWORD *)(a1 + 336), a2, *v3);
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
    SchedulerEntry = IPSecFindSchedulerEntry(*(_QWORD *)(a1 + 336), &v25);
    if ( SchedulerEntry )
    {
      if ( v18 && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
      {
        v8 = *(unsigned int *)(i + 16);
        *(_DWORD *)(a1 + 1032) = v8;
        *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v20 + 8);
        *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v20 + 12);
        *(_DWORD *)(a1 + 1040) = *(_DWORD *)(v20 + 24);
        *(_DWORD *)(a1 + 1048) = v25;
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
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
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
          goto LABEL_34;
        break;
      }
    }
    IPSecFireExternalDiagEvent(0, 1, &v26, 0, &v26, 0, v23, 0, -1073741811);
  }
  v4 = WfpReportSysErrorAsNtStatus((__int64)v10, (int)"IPSecUpdateSchedulerInfo", -1073741811);
LABEL_41:
  WfpReleaseSmallWriteLock(v8, &LockHandle);
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecUpdateSchedulerInfo", 583);
  return v4;
}
