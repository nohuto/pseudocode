/*
 * XREFs of ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20
 * Callers:
 *     <none>
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D0E0 (-PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmIoctlCreateDisk@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E490 (-PmIoctlCreateDisk@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlCreateSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E530 (-PmIoctlCreateSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlDeleteDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E5B8 (-PmIoctlDeleteDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlDeleteSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E61C (-PmIoctlDeleteSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetClusterInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E7D8 (-PmIoctlGetClusterInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetDriveGeometryEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E864 (-PmIoctlGetDriveGeometryEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E9EC (-PmIoctlGetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EB5C (-PmIoctlGetPartitionInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EC40 (-PmIoctlGetPartitionInfoEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001ED9C (-PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetReliabilityInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EE38 (-PmIoctlGetReliabilityInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EF6C (-PmIoctlGetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001F08C (-PmIoctlGrowPartition@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlIsWritable@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001F1AC (-PmIoctlIsWritable@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlPerformanceOff@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020208 (-PmIoctlPerformanceOff@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlQueryDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002023C (-PmIoctlQueryDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlQueryDiskSignature@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400202F8 (-PmIoctlQueryDiskSignature@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlResetReliabilityInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020588 (-PmIoctlResetReliabilityInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlResetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400205F8 (-PmIoctlResetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetClusterInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020678 (-PmIoctlSetClusterInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002078C (-PmIoctlSetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020974 (-PmIoctlSetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020B80 (-PmIoctlSetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020C34 (-PmIoctlUpdateDriveSize@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlUpdateProperties@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020CC0 (-PmIoctlUpdateProperties@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmEtwControlComplete@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@J@Z @ 0x140021284 (-PmEtwControlComplete@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@J@Z.c)
 *     ?PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140025C44 (-PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002713C (-PmIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027988 (-PmIoctlGetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmEtwControlStart@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140027CD4 (-PmEtwControlStart@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027D64 (-PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x14002863C (-PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 *     ?PmIoctlGetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028C68 (-PmIoctlGetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028CF8 (-PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmFilterDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  struct _IO_REMOVE_LOCK *v5; // r12
  NTSTATUS v7; // eax
  struct _IRP *v8; // rdx
  unsigned __int32 v9; // edi
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int ReliabilityInfo; // eax
  NTSTATUS Property; // esi
  __int64 v17; // rbx
  bool *v18; // rsi
  __int64 v19; // rax
  unsigned int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rbx
  KIRQL v23; // al
  _QWORD *v24; // rcx
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  bool v32; // zf
  unsigned int v33; // eax
  bool v34; // zf
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // r14
  KIRQL v50; // bl
  unsigned __int8 v51; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v5 = (struct _IO_REMOVE_LOCK *)(v2 + 120);
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v9 = v7;
  if ( v7 < 0 )
  {
    *((_DWORD *)a2 + 12) = v7;
    IofCompleteRequest(a2, 0);
    return v9;
  }
  v11 = *(_DWORD *)(v3 + 24);
  if ( v11 > 0x7421C )
  {
    if ( v11 > 0x700010 )
    {
      v26 = v11 - 7340052;
      if ( !v26 )
      {
        ReliabilityInfo = PmIoctlGetReliabilityInfo(a1, a2);
        goto LABEL_139;
      }
      v27 = v26 - 49156;
      if ( !v27 )
      {
        ReliabilityInfo = PmIoctlResetReliabilityInfo(a1, v8);
        goto LABEL_139;
      }
      if ( v27 == 24 )
      {
        Property = -1073741637;
        goto LABEL_140;
      }
      goto LABEL_59;
    }
    switch ( v11 )
    {
      case 0x700010u:
        ReliabilityInfo = PmIoctlQueryDeviceState(a1, a2);
        goto LABEL_139;
      case 0x7C064u:
        Property = -1073741808;
        goto LABEL_140;
      case 0x7C0F4u:
        PmEtwControlStart((struct _DEVICE_EXTENSION *)v2, a2);
        v25 = PmIoctlSetDiskAttributes(a1, a2);
LABEL_53:
        Property = v25;
        PmEtwControlComplete((struct _DEVICE_EXTENSION *)v2, a2, v25);
        goto LABEL_140;
    }
    if ( v11 != 2954240 )
    {
      if ( v11 != 5636144 )
      {
LABEL_59:
        v28 = *(_DWORD *)(v3 + 24);
        if ( (*(_QWORD *)(v2 + 528) & 0x40) != 0 )
        {
          if ( v28 > 0x7C0D0 )
          {
            if ( v28 <= 0x704008 )
            {
              if ( v28 == 7356424 )
                goto LABEL_82;
              v36 = v28 - 508160;
              if ( !v36 )
                goto LABEL_82;
              v37 = v36 - 268;
              if ( !v37 )
                goto LABEL_82;
              v38 = v37 - 4;
              if ( !v38 )
                goto LABEL_82;
              v32 = v38 == 2478580;
              goto LABEL_80;
            }
            v39 = v28 - 7389212;
            if ( !v39 )
              goto LABEL_82;
            v35 = v39 - 4;
            v34 = v35 == 0;
          }
          else
          {
            if ( v28 == 508112 )
              goto LABEL_82;
            if ( v28 <= 0x74208 )
            {
              if ( v28 != 475656 )
              {
                v29 = v28 - 458824;
                if ( v29 )
                {
                  v30 = v29 - 8;
                  if ( v30 )
                  {
                    v31 = v30 - 240;
                    if ( v31 )
                    {
                      v32 = v31 == 16076;
                      goto LABEL_80;
                    }
                  }
                }
              }
LABEL_82:
              Property = -1073741790;
              goto LABEL_140;
            }
            v33 = v28 - 507920;
            if ( !v33 )
              goto LABEL_82;
            v35 = v33 - 68;
            v34 = v35 == 0;
          }
          if ( v34 )
            goto LABEL_82;
          v32 = v35 == 4;
LABEL_80:
          if ( !v32 )
          {
LABEL_81:
            ++*((_BYTE *)a2 + 67);
            *((_QWORD *)a2 + 23) += 72LL;
            Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
            goto LABEL_141;
          }
          goto LABEL_82;
        }
        if ( v28 <= 0x7C054 )
        {
          if ( v28 == 507988 )
          {
            ReliabilityInfo = PmIoctlSetDriveLayoutEx(a1, a2);
            goto LABEL_139;
          }
          if ( v28 <= 0x70048 )
          {
            if ( v28 != 458824 )
            {
              switch ( v28 )
              {
                case 0x4D004u:
                case 0x4D014u:
                case 0x4D02Cu:
                case 0x4D030u:
                case 0x4D044u:
                case 0x4D048u:
                  Property = PmIoctlRedirect(a1, a2);
                  break;
                default:
                  goto LABEL_81;
              }
              goto LABEL_141;
            }
            ReliabilityInfo = PmIoctlGetPartitionInfoEx(a1, a2);
            goto LABEL_139;
          }
          if ( v28 > 0x7400C )
          {
            if ( v28 == 475656 )
            {
              ReliabilityInfo = PmIoctlGetSnapshotInfo(a1, a2);
              goto LABEL_139;
            }
            if ( v28 == 507920 )
            {
              ReliabilityInfo = PmIoctlSetDriveLayout(a1, a2);
              goto LABEL_139;
            }
          }
          else
          {
            if ( v28 == 475148 )
            {
              ReliabilityInfo = PmIoctlGetDriveLayout(a1, a2);
              goto LABEL_139;
            }
            v40 = v28 - 458832;
            if ( !v40 )
            {
              ReliabilityInfo = PmIoctlGetDriveLayoutEx(a1, a2);
              goto LABEL_139;
            }
            v41 = v40 - 80;
            if ( !v41 )
            {
              ReliabilityInfo = PmIoctlGetDriveGeometryEx(a1, a2);
              goto LABEL_139;
            }
            if ( v41 == 160 )
            {
              ReliabilityInfo = PmIoctlUpdateProperties(a1, v8);
              goto LABEL_139;
            }
          }
          goto LABEL_81;
        }
        if ( v28 > 0x7C218 )
        {
          v45 = v28 - 2987012;
          if ( !v45 )
          {
            Property = PmIoctlDsm(a1, a2);
            goto LABEL_141;
          }
          v46 = v45 - 4369412;
          if ( !v46 )
          {
            ReliabilityInfo = PmIoctlQueryDiskSignature(a1, a2);
            goto LABEL_139;
          }
          v47 = v46 - 32788;
          if ( !v47 )
          {
            v49 = *((_QWORD *)a1 + 8);
            v51 = 0;
            KeWaitForSingleObject((PVOID)(v49 + 56), Executive, 0, 0, 0LL);
            if ( *(_BYTE *)(v49 + 604) )
            {
              Property = -1073741637;
            }
            else
            {
              *(GUID *)(v49 + 544) = GUID_NULL;
              Property = PmAttributesPhase1((struct _DEVICE_EXTENSION *)v49, &v51);
              if ( Property >= 0 )
              {
                if ( !v51 || (Property = PmAttributesPhase2((struct _DEVICE_EXTENSION *)v49), Property >= 0) )
                {
                  v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v49 + 112));
                  *(_DWORD *)(v49 + 516) |= 0x200000u;
                  PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)v49, "PmIoctlReauctionDisk");
                  KeReleaseSpinLock((PKSPIN_LOCK)(v49 + 112), v50);
                }
              }
            }
            KeReleaseMutex((PRKMUTEX)(v49 + 56), 0);
            goto LABEL_140;
          }
          v48 = v47 - 4;
          if ( !v48 )
          {
            ReliabilityInfo = PmIoctlCreateSpacesMetadata(a1, a2);
            goto LABEL_139;
          }
          if ( v48 == 4 )
          {
            ReliabilityInfo = PmIoctlDeleteSpacesMetadata(a1, v8);
            goto LABEL_139;
          }
          goto LABEL_81;
        }
        if ( v28 != 508440 )
        {
          if ( v28 > 0x7C100 )
          {
            v44 = v28 - 508428;
            if ( !v44 )
            {
              ReliabilityInfo = PmIoctlSetSnapshotInfo(a1, a2);
              goto LABEL_139;
            }
            if ( v44 == 4 )
            {
              ReliabilityInfo = PmIoctlResetSnapshotInfo(a1, v8);
              goto LABEL_139;
            }
          }
          else
          {
            if ( v28 == 508160 )
            {
              ReliabilityInfo = PmIoctlDeleteDriveLayout(a1, v8);
              goto LABEL_139;
            }
            v42 = v28 - 507992;
            if ( !v42 )
            {
              ReliabilityInfo = PmIoctlCreateDisk(a1, a2);
              goto LABEL_139;
            }
            v43 = v42 - 112;
            if ( !v43 )
            {
              ReliabilityInfo = PmIoctlUpdateDriveSize(a1, a2);
              goto LABEL_139;
            }
            if ( v43 == 8 )
            {
              ReliabilityInfo = PmIoctlGrowPartition(a1, a2);
              goto LABEL_139;
            }
          }
          goto LABEL_81;
        }
        PmEtwControlStart((struct _DEVICE_EXTENSION *)v2, a2);
        v25 = PmIoctlSetClusterInfo(a1, a2);
        goto LABEL_53;
      }
      v22 = *((_QWORD *)a1 + 8);
      KeWaitForSingleObject((PVOID)(v22 + 56), Executive, 0, 0, 0LL);
      if ( *(_QWORD *)(v22 + 544) == CLUSDISK_OWNER_GUID && *(_QWORD *)(v22 + 552) == 0xAFD277CBD217D7BFuLL )
        Property = (*(_DWORD *)(v22 + 516) & 0x10) != 0 ? 0xC0000001 : 0;
      else
        Property = -1073741823;
LABEL_50:
      KeReleaseMutex((PRKMUTEX)(v22 + 56), 0);
LABEL_140:
      *((_DWORD *)a2 + 12) = Property;
      IofCompleteRequest(a2, 0);
      goto LABEL_141;
    }
    Property = PmIoctlQueryProperty(a1, a2);
  }
  else
  {
    if ( v11 != 475676 )
    {
      if ( v11 > 0x700F8 )
      {
        v20 = v11 - 459284;
        if ( !v20 )
        {
          ReliabilityInfo = PmIoctlGetClusterInfo(a1, a2);
          goto LABEL_139;
        }
        v21 = v20 - 16;
        if ( !v21 )
        {
          ReliabilityInfo = PmIoctlGetPerformanceInfo(a1, a2);
          goto LABEL_139;
        }
        if ( v21 == 15840 )
        {
          ReliabilityInfo = PmIoctlGetPartitionInfo(a1, a2);
          goto LABEL_139;
        }
      }
      else
      {
        if ( v11 == 459000 )
        {
          if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) )
          {
            v17 = *((_QWORD *)a1 + 8);
            v18 = (bool *)*((_QWORD *)a2 + 3);
            KeWaitForSingleObject((PVOID)(v17 + 56), Executive, 0, 0, 0LL);
            v19 = *(_QWORD *)(v17 + 544) - CLUSDISK_OWNER_GUID;
            if ( !v19 )
              v19 = *(_QWORD *)(v17 + 552) + 0x502D88342DE82841LL;
            *v18 = v19 == 0;
            KeReleaseMutex((PRKMUTEX)(v17 + 56), 0);
            *((_QWORD *)a2 + 7) = 1LL;
            Property = 0;
          }
          else
          {
            Property = -1073741789;
          }
          goto LABEL_140;
        }
        v12 = v11 - 458784;
        if ( !v12 )
        {
          ReliabilityInfo = PmIoctlPerformance(a1, a2);
          goto LABEL_139;
        }
        v13 = v12 - 4;
        if ( !v13 )
        {
          ReliabilityInfo = PmIoctlIsWritable(a1, a2);
          goto LABEL_139;
        }
        v14 = v13 - 60;
        if ( !v14 )
        {
          ReliabilityInfo = PmIoctlPerformanceOff(a1, v8);
          goto LABEL_139;
        }
        if ( v14 == 144 )
        {
          ReliabilityInfo = PmIoctlGetDiskAttributes(a1, a2);
LABEL_139:
          Property = ReliabilityInfo;
          goto LABEL_140;
        }
      }
      goto LABEL_59;
    }
    v22 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(v22 + 56), Executive, 0, 0, 0LL);
    if ( (*(_QWORD *)(v22 + 528) & 1) != 0 )
    {
      Property = -2147483632;
      goto LABEL_50;
    }
    if ( !*(_DWORD *)(v22 + 880) )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 112));
      if ( !*(_BYTE *)(v22 + 816) && (*(_DWORD *)(v22 + 516) & 0x24) != 0 )
      {
        Property = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 112), v23);
        goto LABEL_50;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 112), v23);
    }
    v24 = *(_QWORD **)(v22 + 872);
    if ( *v24 != v22 + 864 )
      __fastfail(3u);
    *((_QWORD *)a2 + 22) = v24;
    *((_QWORD *)a2 + 21) = v22 + 864;
    *v24 = (char *)a2 + 168;
    *(_QWORD *)(v22 + 872) = (char *)a2 + 168;
    _InterlockedExchange64((volatile __int64 *)a2 + 13, (__int64)PmAreVolumesReadyCancelRoutine);
    if ( *((_BYTE *)a2 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)a2 + 13, 0LL) )
      {
        Property = -1073741536;
        goto LABEL_50;
      }
      Property = 0;
      KeReleaseMutex((PRKMUTEX)(v22 + 56), 0);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      KeReleaseMutex((PRKMUTEX)(v22 + 56), 0);
      Property = 259;
    }
  }
LABEL_141:
  IoReleaseRemoveLockEx(v5, a2, 0x20u);
  return (unsigned int)Property;
}
