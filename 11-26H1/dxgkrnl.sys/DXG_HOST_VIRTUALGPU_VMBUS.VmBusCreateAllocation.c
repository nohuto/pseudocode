/*
 * XREFs of ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateAllocation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGADAPTER_VMBUS_PACKET *v1; // r12
  _DWORD *v2; // r15
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rsi
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  struct DXGPROCESS *v8; // r13
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // eax
  unsigned __int64 v12; // r10
  __int64 v13; // r8
  unsigned int v14; // r9d
  int v15; // r11d
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // ebx
  unsigned int v19; // edi
  unsigned int v20; // r11d
  SIZE_T v21; // rax
  SIZE_T v22; // rax
  unsigned int v23; // edi
  UINT v24; // ecx
  unsigned int v25; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v26; // ecx
  char *pAllocationInfo; // r8
  void *v28; // rax
  UINT v29; // r9d
  __int64 v30; // rdx
  int v31; // eax
  UINT v32; // ecx
  int v33; // eax
  char Flags; // al
  char *v35; // rax
  unsigned int v36; // r12d
  unsigned __int64 *v37; // rdi
  unsigned int v38; // ebx
  unsigned int v39; // eax
  __int64 v40; // r8
  unsigned int v41; // ecx
  int v42; // ecx
  _EX_RUNDOWN_REF *v43; // rdx
  _EX_RUNDOWN_REF *v44; // r8
  __int64 v45; // rdi
  int v46; // edx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  int v50; // edx
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  int v54; // edx
  int v55; // ecx
  int v56; // edx
  int v57; // ecx
  D3DDDI_ALLOCATIONINFO *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  char v61; // cl
  struct DXGDEVICE *Count; // rbx
  __int64 v63; // r9
  struct VIDMM_DEVICE *v64; // rdx
  __int64 v65; // rdi
  int Resident; // eax
  __int64 v67; // rbx
  unsigned int v68; // ebx
  unsigned int v69; // ebx
  __int64 v70; // rbx
  char v72; // [rsp+50h] [rbp-B0h]
  _EX_RUNDOWN_REF *v73; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v74; // [rsp+60h] [rbp-A0h] BYREF
  void *v75; // [rsp+68h] [rbp-98h]
  unsigned int v76; // [rsp+70h] [rbp-90h]
  unsigned int v77; // [rsp+74h] [rbp-8Ch]
  void *v78; // [rsp+78h] [rbp-88h]
  struct VIDMM_PAGING_QUEUE *v79; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v80; // [rsp+88h] [rbp-78h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v81; // [rsp+90h] [rbp-70h] BYREF
  __int64 v82; // [rsp+98h] [rbp-68h]
  void *v83; // [rsp+A0h] [rbp-60h]
  struct _D3DKMT_CREATEALLOCATION Source; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v85; // [rsp+100h] [rbp+0h]
  unsigned __int64 v86; // [rsp+108h] [rbp+8h] BYREF
  struct DXGADAPTER_VMBUS_PACKET *v87; // [rsp+110h] [rbp+10h]
  _BYTE v88[24]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v89[160]; // [rsp+130h] [rbp+30h] BYREF

  v1 = a1;
  v87 = a1;
  v2 = 0LL;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>((__int64)a1);
  if ( !v5 )
  {
    return 0;
  }
  Current = DXGPROCESS::GetCurrent(v4, v3);
  v7 = *(unsigned int *)(v5 + 40);
  v8 = Current;
  if ( !(_DWORD)v7 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1296LL;
LABEL_84:
    v10 = L"Invalid packet size";
    goto LABEL_85;
  }
  if ( (*(_DWORD *)(v5 + 44) & 0x1000) != 0 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1302LL;
    v10 = L"OpenCrossAdapter is not supported";
LABEL_85:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  v12 = *(unsigned int *)(v5 + 40);
  if ( (unsigned __int64)(12 * v7) > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1309LL;
    goto LABEL_84;
  }
  v13 = *((unsigned int *)v1 + 36);
  v11 = 12 * v7;
  if ( v13 - 64 < (unsigned __int64)(unsigned int)(12 * v7) )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1315LL;
    goto LABEL_84;
  }
  v14 = *(_DWORD *)(v5 + 32);
  v74 = v11 + 64;
  if ( (int)v13 - (v11 + 64) < v14 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1321LL;
    goto LABEL_84;
  }
  v15 = v14 + v11;
  v16 = *(_DWORD *)(v5 + 36);
  LODWORD(v75) = v14 + v11 + 64;
  if ( (int)v13 - (int)v75 < v16 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1327LL;
    goto LABEL_84;
  }
  v17 = 0;
  v18 = v15 + v16 + 64;
  v19 = v18;
  do
  {
    v20 = *(_DWORD *)(v5 + 12LL * v17 + 68);
    if ( (unsigned int)v13 - v19 < v20 )
    {
      WdLogSingleEntry0(2LL);
      v9 = 1338LL;
      goto LABEL_84;
    }
    v19 += v20;
    ++v17;
  }
  while ( v17 < (unsigned int)v7 );
  v85 = *(_QWORD *)(*((_QWORD *)v1 + 10) + 16LL);
  v76 = *((_DWORD *)v1 + 38);
  v21 = 96 * v7;
  if ( !is_mul_ok(v12, 0x60uLL) )
  {
    v21 = -1LL;
  }
  v83 = operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v83 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 1349LL;
    v10 = L"Failed to allocate pAllocationInfo";
    goto LABEL_85;
  }
  v22 = 8LL * *(unsigned int *)(v5 + 40);
  v72 = 0;
  if ( !is_mul_ok(*(unsigned int *)(v5 + 40), 8uLL) )
  {
    v22 = -1LL;
  }
  v78 = operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v78 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1357;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate pAllocationSizes",
      1357LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_82;
  }
  LODWORD(v73) = 72 * (*(_DWORD *)(v5 + 40) - 1) + 88;
  v77 = v19 + (_DWORD)v73 - v18;
  v23 = 0;
  v2 = operator new[](v77, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v2 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1367;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to allocate pOutput", 1367LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_82;
  }
  memset(&Source, 0, sizeof(Source));
  v24 = *(_DWORD *)(v5 + 32);
  Source.hDevice = *(_DWORD *)(v5 + 24);
  Source.hResource = *(_DWORD *)(v5 + 28);
  if ( v24 )
  {
    Source.PrivateRuntimeDataSize = v24;
    Source.pPrivateRuntimeData = (const void *)(v5 + v74);
  }
  v25 = *(_DWORD *)(v5 + 36);
  if ( v25 )
  {
    Source.PrivateDriverDataSize = *(_DWORD *)(v5 + 36);
    Source.pStandardAllocation = (D3DKMT_CREATESTANDARDALLOCATION *)(v5 + (unsigned int)v75);
  }
  v26 = *(D3DKMT_CREATEALLOCATIONFLAGS *)(v5 + 44);
  pAllocationInfo = (char *)v83;
  v28 = *(void **)(v5 + 48);
  v29 = *(_DWORD *)(v5 + 40);
  Source.pAllocationInfo = (D3DDDI_ALLOCATIONINFO *)v83;
  Source.hPrivateRuntimeResourceHandle = v28;
  Source.NumAllocations = v29;
  Source.Flags = v26;
  if ( (*(_DWORD *)&v26 & 0x10000) != 0 )
  {
    if ( v25 < 0x18 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1394;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Standard allocation does not have valid data",
        1394LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_82;
    }
    Source.PrivateDriverDataSize = 0;
  }
  if ( v29 )
  {
    while ( 1 )
    {
      v30 = 96LL * v23;
      v31 = *(_DWORD *)(v5 + 44);
      v32 = *(_DWORD *)(v5 + 12LL * v23 + 68);
      LODWORD(v75) = v32;
      if ( (v31 & 0x20) != 0 )
      {
        *(_QWORD *)&pAllocationInfo[v30 + 8] = 4096LL;
        pAllocationInfo = (char *)Source.pAllocationInfo;
      }
      *(_DWORD *)&pAllocationInfo[v30 + 32] = *(_DWORD *)(v5 + 12LL * v23 + 64);
      *(UINT *)((char *)&Source.pAllocationInfo->PrivateDriverDataSize + v30) = v32;
      if ( v32 )
      {
        *(void **)((char *)&Source.pAllocationInfo->pPrivateDriverData + v30) = (void *)(v5 + v18);
      }
      if ( v76 >= 0x1E && (*(_BYTE *)(v5 + 56) & 2) != 0 )
      {
        if ( (*(UINT *)((_BYTE *)&Source.pAllocationInfo->Flags.Value + v30) & 1) == 0 || *(_DWORD *)(v5 + 40) != 1 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1420;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"bVidPnSourceIsActuallyHostVidPnTarget must be used only with swapchain buffer",
            1420LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_82;
        }
        if ( (int)DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(
                    *(unsigned int *)(v5 + 24),
                    *(unsigned int *)(v5 + 12LL * v23 + 72),
                    (unsigned int *)((char *)&Source.pAllocationInfo->VidPnSourceId + v30)) < 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1429;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Fail to locate VidPnSourceId",
            1429LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_82;
        }
      }
      else
      {
        *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&Source.pAllocationInfo->VidPnSourceId + v30) = *(_DWORD *)(v5 + 12LL * v23 + 72);
      }
      v18 += (unsigned int)v75;
      if ( ++v23 >= *(_DWORD *)(v5 + 40) )
      {
        break;
      }
      pAllocationInfo = (char *)Source.pAllocationInfo;
    }
  }
  v74 = 0;
  v33 = DxgkCreateAllocationInternal(&Source, &v74, (struct DXGALLOCATION **)v78);
  if ( v33 < 0 )
  {
    v70 = v33;
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 1551;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create allocation: 0x%I64x",
      v70,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    Flags = (char)Source.Flags;
    *v2 = Source.Flags;
    if ( (Flags & 0x40) != 0 )
    {
      if ( Source.hGlobalShare )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1448;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NULL == Args.hGlobalShare",
          1448LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v2[2] = Source.hGlobalShare;
    }
    v2[1] = Source.hResource;
    v35 = (char *)v2 + (unsigned int)v73;
    LODWORD(v73) = 0;
    v75 = v35;
    if ( *(_DWORD *)(v5 + 40) )
    {
      v36 = (unsigned int)v73;
      v37 = (unsigned __int64 *)((char *)v8 + 248);
      do
      {
        v82 = 96LL * v36;
        v38 = *(D3DKMT_HANDLE *)((char *)&Source.pAllocationInfo->hAllocation + v82);
        DXGPUSHLOCK::AcquireShared(v37);
        v39 = (v38 >> 6) & 0xFFFFFF;
        if ( v39 < *((_DWORD *)v8 + 74)
          && (v40 = *((_QWORD *)v8 + 35), v41 = *(_DWORD *)(v40 + 16LL * v39 + 8), v38 >> 30 == ((v41 >> 5) & 3))
          && (v41 & 0x2000) == 0
          && (v42 = v41 & 0x1F) != 0 )
        {
          if ( v42 == 5 )
          {
            v43 = *(_EX_RUNDOWN_REF **)(v40 + 16LL * v39);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v43 = 0LL;
          }
        }
        else
        {
          v43 = 0LL;
        }
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v73, v43);
        _InterlockedDecrement((volatile signed __int32 *)v8 + 66);
        ExReleasePushLockSharedEx(v37, 0);
        KeLeaveCriticalRegion();
        v44 = v73;
        v45 = 9LL * v36;
        v46 = v2[18 * v36 + 6] ^ (*(_DWORD *)(v73[6].Count + 4) ^ v2[18 * v36 + 6]) & 1;
        v2[2 * v45 + 6] = v46;
        v47 = v46 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v46) & 2;
        v2[2 * v45 + 6] = v47;
        v48 = v47 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v47) & 4;
        v2[2 * v45 + 6] = v48;
        v49 = v48 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v48) & 8;
        v2[2 * v45 + 6] = v49;
        v50 = v49 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v49) & 0x20;
        v2[2 * v45 + 6] = v50;
        v51 = v50 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v50) & 0x800;
        v2[2 * v45 + 6] = v51;
        v52 = v51 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v51) & 0x1000;
        v2[2 * v45 + 6] = v52;
        v53 = v52 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v52) & 0x2000;
        v2[2 * v45 + 6] = v53;
        v54 = v53 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v53) & 0x4000;
        v2[2 * v45 + 6] = v54;
        v55 = v54 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v54) & 0x40000;
        v2[2 * v45 + 6] = v55;
        v56 = v55 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v55) & 0x80000;
        v2[2 * v45 + 6] = v56;
        v57 = v56 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v56) & 0x100000;
        v58 = Source.pAllocationInfo;
        v2[2 * v45 + 6] = v57;
        v59 = v82;
        v2[2 * v45 + 4] = *(D3DKMT_HANDLE *)((char *)&v58->hAllocation + v82);
        v2[2 * v45 + 5] = *(_DWORD *)(v5 + 12LL * v36 + 68);
        *(_QWORD *)&v2[2 * v45 + 8] = *((_QWORD *)v78 + v36);
        memmove(v75, *(const void **)((char *)&v58->pPrivateDriverData + v59), *(unsigned int *)(v5 + 12LL * v36 + 68));
        v75 = (char *)v75 + *(unsigned int *)(v5 + 12LL * v36 + 68);
        *(_QWORD *)&v2[18 * v36 + 10] = *(_QWORD *)(v73[6].Count + 16);
        ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(v85 + 3240),
          (struct _DXGKARG_DESCRIBEALLOCATION *)&v2[18 * v36 + 10],
          v60);
        *(_QWORD *)&v2[18 * v36 + 10] = 0LL;
        v61 = *(_BYTE *)(v5 + 56) & 1;
        if ( v76 < 0x1E )
        {
          v61 = *(_BYTE *)(v5 + 56);
        }
        if ( v61 )
        {
          Count = (struct DXGDEVICE *)v73[1].Count;
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
            (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88,
            Count);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v89, (__int64)Count, 0, v63, 0);
          if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v89, 0LL) >= 0
            && DXGDEVICE::UmdManagesResidency(Count) )
          {
            v64 = (struct VIDMM_DEVICE *)*((_QWORD *)Count + 99);
            v79 = 0LL;
            v81 = 0LL;
            v65 = *((_QWORD *)Count + 2);
            VIDMM_EXPORT::VidMmGetDevicePagingQueue(*(VIDMM_EXPORT **)(v65 + 760), v64, 0, &v79, &v81);
            v80 = 0LL;
            v86 = 0LL;
            Resident = VIDMM_EXPORT::VidMmMakeResident(
                         *(VIDMM_EXPORT **)(v65 + 760),
                         *(struct VIDMM_GLOBAL **)(v65 + 768),
                         v79,
                         (struct VIDMM_MULTI_ALLOC **)&v73[3],
                         1u,
                         3u,
                         &v80,
                         &v86);
            if ( Resident >= 0 )
            {
              if ( Resident == 259 )
              {
                VIDMM_EXPORT::VidMmWaitForFences(
                  *(VIDMM_EXPORT **)(v65 + 760),
                  *(struct VIDMM_GLOBAL **)(v65 + 768),
                  &v81,
                  &v80);
              }
            }
            else
            {
              v67 = Resident;
              WdLogSingleEntry1(2LL, Resident);
              WdLogGlobalForLineNumber = 1526;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to make staging allocation resident. Returning 0x%I64x",
                v67,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v89);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88);
        }
        v37 = (unsigned __int64 *)((char *)v8 + 248);
        v68 = *(D3DKMT_HANDLE *)((char *)&Source.pAllocationInfo->hAllocation + v82);
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v8 + 248));
        v69 = (v68 >> 6) & 0xFFFFFF;
        if ( v69 < *((_DWORD *)v8 + 74) )
        {
          *(_DWORD *)(*((_QWORD *)v8 + 35) + 16LL * v69 + 8) &= ~0x4000u;
        }
        *((_QWORD *)v8 + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v8 + 31, 0);
        KeLeaveCriticalRegion();
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v73);
        ++v36;
      }
      while ( v36 < *(_DWORD *)(v5 + 40) );
      v1 = v87;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v1 + 16), v2, v77);
    v72 = 1;
  }
LABEL_82:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v83);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v78);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  return v72;
}
