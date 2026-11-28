/*
 * XREFs of PmFilterDeviceControl @ 0x1C0001FD0
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0003150 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C0006D50 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C0006E90 (PmIoctlReauctionDisk.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C0013B70 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C0013FC4 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlRedirect @ 0x1C0014424 (PmIoctlRedirect.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0014A78 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlGetClusterInfo @ 0x1C00155E8 (PmIoctlGetClusterInfo.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001589C (PmIoctlQueryDiskSignature.c)
 *     PmIoctlIsWritable @ 0x1C0015AB8 (PmIoctlIsWritable.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C0015E04 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C0016098 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0016268 (PmIoctlGetPartitionInfo.c)
 *     PmEtwControlComplete @ 0x1C0016414 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C00164FC (PmEtwControlStart.c)
 *     PmIoctlCreateDisk @ 0x1C00179B0 (PmIoctlCreateDisk.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C0017A20 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0017A94 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C0017AE4 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetDiskAttributes @ 0x1C0017C88 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetDriveLayout @ 0x1C0017D24 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0017E90 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0017FC0 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C00181BC (PmIoctlGrowPartition.c)
 *     PmIoctlPerformance @ 0x1C001896C (PmIoctlPerformance.c)
 *     PmIoctlPerformanceOff @ 0x1C0018A80 (PmIoctlPerformanceOff.c)
 *     PmIoctlQueryDeviceState @ 0x1C0018AB8 (PmIoctlQueryDeviceState.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C0018B7C (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C0018BE0 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0018C54 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0018D8C (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C0018F58 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C00190D8 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0019170 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0019234 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C00192A4 (PmIoctlUpdateProperties.c)
 */

__int64 __fastcall PmFilterDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int32 v8; // r14d
  unsigned int v9; // eax
  unsigned __int32 PerformanceInfo; // eax
  unsigned __int32 v11; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned __int32 v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 104), (PVOID)a2, &File, 1u, 0x20u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD *)(v3 + 24);
    if ( v9 == 459300 )
    {
      PerformanceInfo = PmIoctlGetPerformanceInfo(a1, a2);
LABEL_4:
      v11 = PerformanceInfo;
LABEL_5:
      *(_DWORD *)(a2 + 48) = v11;
      IofCompleteRequest((PIRP)a2, 0);
LABEL_6:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 104), (PVOID)a2, 0x20u);
      return v11;
    }
    if ( v9 == 458832 )
    {
      PerformanceInfo = PmIoctlGetDriveLayoutEx(a1, a2);
      goto LABEL_4;
    }
    if ( v9 < 0x2D9404 && v9 >= 0x7C219 )
      goto LABEL_10;
    if ( v9 != 2987012 )
    {
      if ( v9 > 0x7C010 )
      {
        if ( v9 <= 0x7C218 )
        {
          if ( v9 == 508440 )
          {
            PmEtwControlStart(v2, a2);
            v29 = PmIoctlSetClusterInfo(a1, a2);
          }
          else
          {
            if ( v9 <= 0x7C0D0 )
            {
              if ( v9 == 508112 )
              {
                PerformanceInfo = PmIoctlGrowPartition(a1, a2);
                goto LABEL_4;
              }
              v33 = v9 - 507988;
              if ( !v33 )
              {
                PerformanceInfo = PmIoctlSetDriveLayoutEx(a1, a2);
                goto LABEL_4;
              }
              v34 = v33 - 4;
              if ( !v34 )
              {
                PerformanceInfo = PmIoctlCreateDisk(a1, a2);
                goto LABEL_4;
              }
              v35 = v34 - 12;
              if ( !v35 )
              {
                v11 = -1073741808;
                goto LABEL_5;
              }
              if ( v35 == 100 )
              {
                PerformanceInfo = PmIoctlUpdateDriveSize(a1, a2);
                goto LABEL_4;
              }
              goto LABEL_10;
            }
            v28 = v9 - 508148;
            if ( v28 )
            {
              v36 = v28 - 12;
              if ( !v36 )
              {
                PerformanceInfo = PmIoctlDeleteDriveLayout(a1);
                goto LABEL_4;
              }
              v37 = v36 - 268;
              if ( !v37 )
              {
                PerformanceInfo = PmIoctlSetSnapshotInfo(a1, a2);
                goto LABEL_4;
              }
              if ( v37 == 4 )
              {
                PerformanceInfo = PmIoctlResetSnapshotInfo(a1);
                goto LABEL_4;
              }
              goto LABEL_10;
            }
            PmEtwControlStart(v2, a2);
            v29 = PmIoctlSetDiskAttributes(a1, a2);
          }
          v11 = v29;
          PmEtwControlComplete(v2, a2, v29);
          goto LABEL_5;
        }
        if ( v9 > 0x70C018 )
        {
          v30 = v9 - 7389212;
          if ( !v30 )
          {
            PerformanceInfo = PmIoctlReauctionDisk(a1);
            goto LABEL_4;
          }
          v31 = v30 - 4;
          if ( !v31 )
          {
            PerformanceInfo = PmIoctlCreateSpacesMetadata(a1, a2);
            goto LABEL_4;
          }
          v32 = v31 - 4;
          if ( !v32 )
          {
            PerformanceInfo = PmIoctlDeleteSpacesMetadata(a1);
            goto LABEL_4;
          }
          if ( v32 == 12 )
          {
            PerformanceInfo = PmIoctlStitchPartition(a1, a2);
            goto LABEL_4;
          }
        }
        else
        {
          if ( v9 == 7389208 )
          {
            PerformanceInfo = PmIoctlResetReliabilityInfo(a1);
            goto LABEL_4;
          }
          v13 = v9 - 5636144;
          if ( !v13 )
          {
            LOBYTE(v7) = 1;
            PerformanceInfo = PmIoctlIsClustered(a1, a2, v7);
            goto LABEL_4;
          }
          v14 = v13 - 1703904;
          if ( !v14 )
          {
            PerformanceInfo = PmIoctlQueryDeviceState(a1, a2);
            goto LABEL_4;
          }
          v15 = v14 - 4;
          if ( !v15 )
          {
            PerformanceInfo = PmIoctlGetReliabilityInfo(a1, a2);
            goto LABEL_4;
          }
          if ( v15 == 16372 )
          {
            PerformanceInfo = PmIoctlQueryDiskSignature(a1, a2);
            goto LABEL_4;
          }
        }
LABEL_10:
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
        goto LABEL_6;
      }
      if ( v9 == 507920 )
      {
        PerformanceInfo = PmIoctlSetDriveLayout(a1, a2);
        goto LABEL_4;
      }
      if ( v9 > 0x70060 )
      {
        if ( v9 > 0x70214 )
        {
          v22 = v9 - 475140;
          if ( !v22 )
          {
            PerformanceInfo = PmIoctlGetPartitionInfo(a1, a2);
            goto LABEL_4;
          }
          v23 = v22 - 8;
          if ( !v23 )
          {
            PerformanceInfo = PmIoctlGetDriveLayout(a1, a2);
            goto LABEL_4;
          }
          v24 = v23 - 508;
          if ( !v24 )
          {
            PerformanceInfo = PmIoctlGetSnapshotInfo(a1, a2);
            goto LABEL_4;
          }
          if ( v24 == 20 )
          {
            v11 = PmIoctlAreVolumesReady(a1, a2);
            goto LABEL_6;
          }
        }
        else
        {
          if ( v9 == 459284 )
          {
            PerformanceInfo = PmIoctlGetClusterInfo(a1, a2);
            goto LABEL_4;
          }
          v19 = v9 - 458912;
          if ( !v19 )
          {
            PerformanceInfo = PmIoctlGetDriveGeometryEx(a1, a2);
            goto LABEL_4;
          }
          v20 = v19 - 80;
          if ( !v20 )
          {
            PerformanceInfo = PmIoctlGetDiskAttributes(a1, a2);
            goto LABEL_4;
          }
          v21 = v20 - 8;
          if ( !v21 )
          {
            PerformanceInfo = PmIoctlIsClustered(a1, a2, 0LL);
            goto LABEL_4;
          }
          if ( v21 == 72 )
          {
            PerformanceInfo = PmIoctlUpdateProperties(a1);
            goto LABEL_4;
          }
        }
        goto LABEL_10;
      }
      if ( v9 == 458848 )
      {
        PerformanceInfo = PmIoctlPerformanceOff(a1);
        goto LABEL_4;
      }
      if ( v9 <= 0x4D044 )
      {
        if ( v9 != 315460 )
        {
          v25 = v9 - 315396;
          if ( v25 )
          {
            v26 = v25 - 16;
            if ( v26 )
            {
              v27 = v26 - 24;
              if ( v27 )
              {
                if ( v27 != 4 )
                  goto LABEL_10;
              }
            }
          }
        }
      }
      else
      {
        v16 = v9 - 315464;
        if ( v16 )
        {
          v17 = v16 - 143320;
          if ( !v17 )
          {
            PerformanceInfo = PmIoctlPerformance(a1, a2);
            goto LABEL_4;
          }
          v18 = v17 - 4;
          if ( !v18 )
          {
            PerformanceInfo = PmIoctlIsWritable(a1, a2);
            goto LABEL_4;
          }
          if ( v18 == 36 )
          {
            PerformanceInfo = PmIoctlGetPartitionInfoEx(a1, a2);
            goto LABEL_4;
          }
          goto LABEL_10;
        }
      }
    }
    v11 = PmIoctlRedirect(a1, a2);
    goto LABEL_6;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
