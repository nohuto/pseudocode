/*
 * XREFs of VidSchDestroySyncObject
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DestroyState@VIDMM_DEVICE_PAGING_QUEUE@@QEAAXXZ
 * Callees:
 *     ?UnwaitCpuWaitersHelper@@YAXPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqppqi_EtwWriteTransfer
 *     McTemplateK0ppqqpqq_EtwWriteTransfer
 *     McTemplateK0ppqqpt_EtwWriteTransfer
 *     McTemplateK0ppqqpx_EtwWriteTransfer
 *     McTemplateK0pptqx_EtwWriteTransfer
 *     memset
 *     VidSchiReleaseSyncObjectReference
 *     VidSchTimeoutSyncObject
 */

__int64 __fastcall VidSchDestroySyncObject(struct _VIDSCH_SYNC_OBJECT *P)
{
  __int64 v2; // r8
  int v3; // esi
  __int64 v4; // r9
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // [rsp+40h] [rbp-21h]
  __int64 v28; // [rsp+40h] [rbp-21h]
  int v29; // [rsp+48h] [rbp-19h]
  __int64 v30; // [rsp+48h] [rbp-19h]
  int v31; // [rsp+48h] [rbp-19h]
  __int64 v32; // [rsp+48h] [rbp-19h]
  int v33; // [rsp+50h] [rbp-11h]
  int v34; // [rsp+50h] [rbp-11h]
  __int64 v35; // [rsp+58h] [rbp-9h]
  _QWORD v36[10]; // [rsp+68h] [rbp+7h] BYREF

  if ( P )
  {
    if ( *((_BYTE *)P + 26) )
    {
      UnwaitCpuWaitersHelper(P);
    }
    if ( *((int *)P + 9) > 1 )
    {
      VidSchTimeoutSyncObject((__int64)P);
    }
    v2 = *((_QWORD *)P + 2);
    v3 = *((_DWORD *)P + 12);
    if ( v2 )
    {
      if ( v3 == 6 || *((_BYTE *)P + 56) )
      {
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0pptqx_EtwWriteTransfer(
            (__int64)P,
            &EventDestroyNativeFence,
            v2,
            *(_QWORD *)(*((_QWORD *)P + 1) + 16LL),
            P,
            1,
            *(_DWORD *)(v2 + 320),
            *(_QWORD *)(v2 + 304));
        }
        goto LABEL_16;
      }
      if ( !bTracingEnabled )
      {
LABEL_16:
        VidSchiReleaseSyncObjectReference((char *)P);
        return 0LL;
      }
      v4 = *(_QWORD *)(*((_QWORD *)P + 1) + 16LL);
      if ( *(_DWORD *)(v2 + 224) != 1 )
      {
        if ( *(_DWORD *)(v2 + 224) != 2 )
        {
          if ( *(_DWORD *)(v2 + 224) != 3 )
          {
            if ( *(_DWORD *)(v2 + 224) != 4 )
            {
              if ( *(_DWORD *)(v2 + 224) == 5 )
              {
                if ( (byte_14008C2C1 & 1) == 0 )
                {
                  goto LABEL_16;
                }
                v30 = *(_QWORD *)(v2 + 232);
                v15 = *(_DWORD *)(v2 + 228);
                v27 = *(unsigned int *)(v2 + 296);
                goto LABEL_40;
              }
              if ( *(_DWORD *)(v2 + 224) == 6 )
              {
                if ( (byte_14008C2C1 & 1) == 0 )
                {
                  goto LABEL_16;
                }
                v22 = *(unsigned int *)(v2 + 232);
                v23 = *(unsigned int *)(v2 + 296);
                v35 = *(_QWORD *)(v2 + 240);
                v34 = *(_DWORD *)(v2 + 236);
                v24 = *(_DWORD *)(v2 + 228);
LABEL_55:
                McTemplateK0ppqqppqi_EtwWriteTransfer(
                  (__int64)&DxgkControlGuid_Context,
                  &EventDestroyPeriodicMonitoredFence,
                  0LL,
                  v4,
                  P,
                  1,
                  v24,
                  v23,
                  v22,
                  v34,
                  v35);
                goto LABEL_16;
              }
              goto LABEL_56;
            }
            if ( (byte_14008C2C1 & 1) == 0 )
            {
              goto LABEL_16;
            }
            v32 = *(_QWORD *)(v2 + 232);
            v21 = *(_DWORD *)(v2 + 228);
            v28 = *(unsigned int *)(v2 + 296);
            goto LABEL_48;
          }
          if ( (byte_14008C2C1 & 1) == 0 )
          {
            goto LABEL_16;
          }
          v30 = *(_QWORD *)(v2 + 232);
          v15 = *(_DWORD *)(v2 + 228);
          v27 = *(unsigned int *)(v2 + 296);
          goto LABEL_35;
        }
        if ( (byte_14008C2C1 & 1) == 0 )
        {
          goto LABEL_16;
        }
        v6 = *(unsigned int *)(v2 + 296);
        v33 = *(_DWORD *)(v2 + 236);
        v29 = *(_DWORD *)(v2 + 232);
        v7 = *(_DWORD *)(v2 + 228);
        goto LABEL_19;
      }
      if ( (byte_14008C2C1 & 1) == 0 )
      {
        goto LABEL_16;
      }
      v16 = *(unsigned int *)(v2 + 296);
      v31 = *(_DWORD *)(v2 + 232);
      v17 = *(_DWORD *)(v2 + 228);
    }
    else
    {
      memset(v36, 0, sizeof(v36));
      if ( v3 == 4 )
      {
        v8 = 4294962295LL;
        v9 = 5;
        v36[1] = 4294962295LL;
      }
      else
      {
        v8 = v36[1];
        v9 = 3;
      }
      if ( !bTracingEnabled )
      {
        goto LABEL_16;
      }
      v4 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 1) + 8LL) + 16LL);
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( !v14 )
              {
                if ( (byte_14008C2C1 & 1) == 0 )
                {
                  goto LABEL_16;
                }
                v30 = v8;
                v27 = LODWORD(v36[9]);
                v15 = HIDWORD(v36[0]);
LABEL_40:
                v18 = (const EVENT_DESCRIPTOR *)&EventDestroyMonitoredFence;
                goto LABEL_41;
              }
              if ( v14 == 1 )
              {
                if ( (byte_14008C2C1 & 1) == 0 )
                {
                  goto LABEL_16;
                }
                v22 = LODWORD(v36[1]);
                v23 = LODWORD(v36[9]);
                v35 = v36[2];
                v34 = HIDWORD(v36[1]);
                v24 = HIDWORD(v36[0]);
                goto LABEL_55;
              }
LABEL_56:
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1056;
              DxgkLogInternalTriageEvent(v25, 262146LL, v26, (__int64)L"FALSE", 1056LL, 0LL, 0LL, 0LL);
              goto LABEL_16;
            }
            if ( (byte_14008C2C1 & 1) == 0 )
            {
              goto LABEL_16;
            }
            v32 = v8;
            v28 = LODWORD(v36[9]);
            v21 = HIDWORD(v36[0]);
LABEL_48:
            McTemplateK0ppqqpx_EtwWriteTransfer(
              (__int64)&DxgkControlGuid_Context,
              &EventDestroyCPUNotification,
              0LL,
              v4,
              P,
              1,
              v21,
              v28,
              v32);
            goto LABEL_16;
          }
          if ( (byte_14008C2C1 & 1) == 0 )
          {
            goto LABEL_16;
          }
          v30 = v8;
          v27 = LODWORD(v36[9]);
          v15 = HIDWORD(v36[0]);
LABEL_35:
          v18 = (const EVENT_DESCRIPTOR *)&EventDestroyFence;
LABEL_41:
          McTemplateK0ppqqpx_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, v18, 0LL, v4, P, 1, v15, v27, v30);
          goto LABEL_16;
        }
        if ( (byte_14008C2C1 & 1) == 0 )
        {
          goto LABEL_16;
        }
        v6 = LODWORD(v36[9]);
        v33 = HIDWORD(v36[1]);
        v29 = v36[1];
        v7 = HIDWORD(v36[0]);
LABEL_19:
        McTemplateK0ppqqpqq_EtwWriteTransfer(
          (__int64)&DxgkControlGuid_Context,
          &EventDestroySemaphore,
          0LL,
          v4,
          P,
          1,
          v7,
          v6,
          v29,
          v33);
        goto LABEL_16;
      }
      if ( (byte_14008C2C1 & 1) == 0 )
      {
        goto LABEL_16;
      }
      v16 = LODWORD(v36[9]);
      v31 = v36[1];
      v17 = HIDWORD(v36[0]);
    }
    McTemplateK0ppqqpt_EtwWriteTransfer(
      (__int64)&DxgkControlGuid_Context,
      &EventDestroySynchronizationMutex,
      0LL,
      v4,
      P,
      1,
      v17,
      v16,
      v31);
    goto LABEL_16;
  }
  WdLogSingleEntry1(1LL, -1073741811LL);
  WdLogGlobalForLineNumber = 11117;
  DxgkLogInternalTriageEvent(
    v19,
    0x40000LL,
    v20,
    (__int64)L"NULL pointer in pVidSchSyncObject, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
