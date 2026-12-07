/*
 * XREFs of ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?CreateStandardAllocCallout@@YAXPEAX@Z
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkpExpandStackAndCreateStandardAllocation@@YAJPEAVDXGDEVICE@@PEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     GetPixelSizeInBytes
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::CreateStandardAllocation(
        DXGDEVICE *this,
        struct _D3DKM_CREATESTANDARDALLOCATION *a2,
        struct COREDEVICEACCESS *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  D3DKMT_CREATESTANDARDALLOCATION *v7; // r13
  __int64 v8; // rbx
  UINT NumDifferentPhysicalAdapters; // r12d
  __int64 v10; // r8
  int v11; // ecx
  D3DDDI_ALLOCATIONINFO *Pool2; // r15
  __int64 v13; // r14
  ADAPTER_RENDER *v14; // rcx
  D3DKMDT_STANDARDALLOCATION_TYPE v15; // eax
  int StandardAllocationDriverData; // eax
  __int64 v17; // r8
  UINT AllocationPrivateDriverDataSize; // edx
  UINT ResourcePrivateDriverDataSize; // ecx
  __int64 v20; // rdi
  const wchar_t *v21; // r9
  unsigned int v22; // ebx
  __int64 v23; // r14
  PVOID v24; // rax
  __int64 v25; // rbx
  int v26; // eax
  unsigned int *v27; // r13
  int v28; // ecx
  unsigned int PixelSizeInBytes; // eax
  __int64 v30; // rcx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // r8d
  int v35; // r9d
  bool v36; // zf
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r13
  unsigned int v41; // ebx
  unsigned int v42; // eax
  __int64 v43; // r8
  unsigned int v44; // ecx
  int v45; // ecx
  _EX_RUNDOWN_REF *v46; // rdx
  __int64 v47; // rax
  _EX_RUNDOWN_REF *v48; // rbx
  __int64 v49; // rax
  int v50; // edx
  __int64 v51; // r10
  const wchar_t *v52; // r9
  __int64 v53; // rdx
  unsigned int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rcx
  struct DXGPROCESS *Current; // rbx
  D3DKMT_HANDLE v58; // eax
  __int64 v59; // r10
  unsigned int v60; // ecx
  struct DXGRESOURCE *v61; // rbx
  __int64 v62; // rax
  unsigned int i; // ebx
  unsigned int v65; // [rsp+80h] [rbp-80h]
  char v66; // [rsp+84h] [rbp-7Ch]
  int v67; // [rsp+88h] [rbp-78h]
  int v68; // [rsp+88h] [rbp-78h]
  D3DKMT_CREATESTANDARDALLOCATION *v69; // [rsp+90h] [rbp-70h]
  _EX_RUNDOWN_REF *v70; // [rsp+98h] [rbp-68h] BYREF
  struct COREDEVICEACCESS *v71; // [rsp+A0h] [rbp-60h] BYREF
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v72; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-28h]
  __int64 v74; // [rsp+E0h] [rbp-20h]
  struct _D3DKMT_CREATEALLOCATION v75; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v76[32]; // [rsp+140h] [rbp+40h] BYREF
  PVOID P; // [rsp+160h] [rbp+60h]
  _BYTE v78[384]; // [rsp+168h] [rbp+68h] BYREF
  UINT v79; // [rsp+2E8h] [rbp+1E8h]

  v71 = a3;
  memset(&v72, 0, sizeof(v72));
  memset(&v75, 0, sizeof(v75));
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v70, 0LL);
  v6 = *((_QWORD *)this + 2);
  v7 = 0LL;
  v8 = *(_QWORD *)(v6 + 16);
  if ( *((_DWORD *)a2 + 4) == 1
    && (*(_BYTE *)(v8 + 3135) || DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(v6 + 16), v5)) )
  {
LABEL_8:
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v8);
    goto LABEL_9;
  }
  NumDifferentPhysicalAdapters = 1;
  if ( DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL), v5) && *((_DWORD *)a2 + 4) == 4 )
  {
    v11 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL);
    if ( ((v11 - 1) & 0xFFFFFFFC) != 0 || v11 == 2 )
    {
      goto LABEL_12;
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( *((_DWORD *)a2 + 4) == 1 && !*(_QWORD *)(v8 + 3232) )
  {
    *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) = 0;
  }
LABEL_12:
  P = 0LL;
  Pool2 = 0LL;
  v79 = 0;
  if ( NumDifferentPhysicalAdapters <= 4 )
  {
    Pool2 = (D3DDDI_ALLOCATIONINFO *)v78;
    P = v78;
    if ( NumDifferentPhysicalAdapters )
    {
      memset(v78, 0, 96LL * NumDifferentPhysicalAdapters);
      Pool2 = (D3DDDI_ALLOCATIONINFO *)P;
    }
    goto LABEL_17;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumDifferentPhysicalAdapters >= 0x60 )
  {
    Pool2 = (D3DDDI_ALLOCATIONINFO *)ExAllocatePool2(POOL_FLAG_PAGED, 96LL * NumDifferentPhysicalAdapters, 'KgxD');
    P = Pool2;
LABEL_17:
    v79 = NumDifferentPhysicalAdapters;
  }
  if ( !Pool2 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, NumDifferentPhysicalAdapters);
    WdLogGlobalForLineNumber = 7628;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed to allocate AllocationInfoArray for %d allocations",
      (__int64)this,
      NumDifferentPhysicalAdapters,
      0LL,
      0LL,
      0LL);
    if ( P != v78 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    LODWORD(v13) = -1073741801;
    goto LABEL_122;
  }
  v14 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v66 = *(_BYTE *)(*((_QWORD *)v14 + 2) + 209LL);
  v15 = *((_DWORD *)a2 + 4);
  memset(&v72, 0, sizeof(v72));
  v72.StandardAllocationType = v15;
  v72.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)*((_QWORD *)a2 + 3);
  StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v14, &v72, v10);
  v13 = StandardAllocationDriverData;
  if ( StandardAllocationDriverData < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, StandardAllocationDriverData);
    WdLogGlobalForLineNumber = 7644;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x",
      (__int64)this,
      v13,
      0LL,
      0LL,
      0LL);
    goto LABEL_119;
  }
  AllocationPrivateDriverDataSize = v72.AllocationPrivateDriverDataSize;
  ResourcePrivateDriverDataSize = v72.ResourcePrivateDriverDataSize;
  if ( !v72.AllocationPrivateDriverDataSize && !v72.ResourcePrivateDriverDataSize )
  {
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 7652;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buffer, "
       "returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_34;
  }
  if ( (*(_DWORD *)a2 & 0x40) != 0 )
  {
    if ( *((_DWORD *)a2 + 90) != v72.ResourcePrivateDriverDataSize )
    {
      v20 = 1LL;
      WdLogSingleEntry3(2LL, (__int64)this, -1073741811LL, 1LL);
      v21 = L"Device 0x%I64x: Input ResourcePrivateDriverDataSize does not match the driver's ResourcePrivateDriverDataSiz"
             "e, returning 0x%I64x";
      WdLogGlobalForLineNumber = 7666;
LABEL_33:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, (__int64)this, -1073741811LL, v20, 0LL, 0LL);
LABEL_34:
      if ( P != v78 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      LODWORD(v13) = -1073741811;
      goto LABEL_122;
    }
    if ( *((_DWORD *)a2 + 94) != v72.AllocationPrivateDriverDataSize )
    {
      v20 = 2LL;
      WdLogSingleEntry3(2LL, (__int64)this, -1073741811LL, 2LL);
      v21 = L"Device 0x%I64x: Input TotalPrivateDriverDataBufferSize does not match the driver's AllocationPrivateDriverDa"
             "taSize, returning 0x%I64x";
      WdLogGlobalForLineNumber = 7673;
      goto LABEL_33;
    }
  }
  v69 = 0LL;
  if ( v72.ResourcePrivateDriverDataSize )
  {
    v69 = (D3DKMT_CREATESTANDARDALLOCATION *)operator new[](
                                               v72.ResourcePrivateDriverDataSize,
                                               0x4B677844u,
                                               POOL_FLAG_PAGED);
    v7 = v69;
    if ( !v69 )
    {
      LODWORD(v13) = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)this, v72.ResourcePrivateDriverDataSize, -1073741801LL);
      WdLogGlobalForLineNumber = 7687;
      goto LABEL_118;
    }
    ResourcePrivateDriverDataSize = v72.ResourcePrivateDriverDataSize;
    AllocationPrivateDriverDataSize = v72.AllocationPrivateDriverDataSize;
  }
  v22 = 0;
  v23 = 0LL;
  v65 = 0;
  v67 = 0;
  if ( NumDifferentPhysicalAdapters )
  {
    while ( 1 )
    {
      v24 = 0LL;
      if ( AllocationPrivateDriverDataSize )
      {
        v24 = operator new[](AllocationPrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
        if ( !v24 )
        {
          LODWORD(v13) = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)this, v72.AllocationPrivateDriverDataSize, -1073741801LL);
          WdLogGlobalForLineNumber = 7705;
LABEL_114:
          v54 = v65;
          goto LABEL_115;
        }
        v65 = v22 + 1;
      }
      v25 = 96 * v23;
      *(void **)((char *)&Pool2->pPrivateDriverData + v25) = v24;
      *(UINT *)((char *)&Pool2->PrivateDriverDataSize + v25) = v72.AllocationPrivateDriverDataSize;
      v72.pAllocationPrivateDriverData = v24;
      v72.pResourcePrivateDriverData = v7;
      if ( NumDifferentPhysicalAdapters <= 1 )
      {
        v72.PhysicalAdapterIndex = *((_DWORD *)a2 + 95);
      }
      else
      {
        v72.PhysicalAdapterIndex = v23;
      }
      v26 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*((ADAPTER_RENDER **)this + 2), &v72, v17);
      v13 = v26;
      if ( v26 < 0 )
      {
        WdLogSingleEntry3(1LL, (__int64)this, v26, 0LL);
        WdLogGlobalForLineNumber = 7726;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Driver fialed to generate pPrivateDriverData buffer, returning 0x%I64x",
          (__int64)this,
          v13,
          0LL,
          0LL,
          0LL);
        goto LABEL_114;
      }
      if ( (*(_DWORD *)a2 & 0x60) != 0 )
      {
        v27 = (unsigned int *)*((_QWORD *)a2 + 3);
        v28 = v27[2];
        if ( v28 )
        {
          PixelSizeInBytes = GetPixelSizeInBytes(v28);
          v17 = PixelSizeInBytes;
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 444LL) & 8) == 0 )
          {
            if ( PixelSizeInBytes )
            {
              v30 = v27[5];
              if ( (_DWORD)v30 )
              {
                if ( (_DWORD)v30 != ((PixelSizeInBytes * *v27 + 127) & 0xFFFFFF80) )
                {
                  LODWORD(v13) = -1073741811;
                  WdLogSingleEntry4(2LL, (__int64)this, v30, *v27, -1073741811LL);
                  v32 = *v27;
                  v33 = v27[5];
                  WdLogGlobalForLineNumber = 7752;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Device 0x%I64x: Driver returned invalid pitch (0x%I64x) for the cross adapter allocation width (0x%I"
                     "64x), returning 0x%I64x",
                    (__int64)this,
                    v33,
                    v32,
                    -1073741811LL,
                    0LL);
                  goto LABEL_114;
                }
              }
            }
          }
        }
        v7 = v69;
      }
      if ( (*(_BYTE *)a2 & 0xC0) == 0xC0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7762;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!pCreateStandardAllocation->Flags.OpenCrossAdapter || !pCreateStandardAllocation->Flags.Primary",
          7762LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_DWORD *)a2 + 4) == 1 )
      {
        v31 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL);
        *(UINT *)((char *)&Pool2->Flags.Value + v25) |= 1u;
        *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&Pool2->VidPnSourceId + v25) = v31;
      }
      v23 = (unsigned int)(v67 + 1);
      v67 = v23;
      if ( (unsigned int)v23 >= NumDifferentPhysicalAdapters )
      {
        ResourcePrivateDriverDataSize = v72.ResourcePrivateDriverDataSize;
        break;
      }
      AllocationPrivateDriverDataSize = v72.AllocationPrivateDriverDataSize;
      v22 = v65;
    }
  }
  v34 = *(_DWORD *)a2;
  v35 = *(_DWORD *)a2 & 4;
  v75.hDevice = *((_DWORD *)a2 + 1);
  v75.pPrivateRuntimeData = (const void *)*((_QWORD *)a2 + 39);
  v75.PrivateRuntimeDataSize = *((_DWORD *)a2 + 80);
  v75.PrivateDriverDataSize = ResourcePrivateDriverDataSize;
  v75.pStandardAllocation = v7;
  *(_QWORD *)&v75.hResource = 0LL;
  v36 = *((_BYTE *)a2 + 408) == 0;
  v75.NumAllocations = NumDifferentPhysicalAdapters;
  v75.pAllocationInfo = Pool2;
  v75.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(v36 | *(_DWORD *)&v75.Flags & 0xFFFFA094 | (2
                                                                                       * (v34 & 1 | (2 * (v34 & 2 | (2 * v35))))) & 0xFFFFA0BE | (v34 >> 4) & 0x440 | (8 * (v34 & 0x800 | (4 * (v34 & 0x18 | (2 * (v34 & 0x60)))))));
  v37 = DXGDEVICE::CreateAllocation(
          (ADAPTER_RENDER **)this,
          &v75,
          0,
          0,
          0LL,
          a2,
          v71,
          0,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0,
          0LL);
  LODWORD(v13) = v37;
  if ( v37 < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, v37, 1LL);
    WdLogGlobalForLineNumber = 7805;
    goto LABEL_114;
  }
  v38 = 0LL;
  v68 = 0;
  if ( !NumDifferentPhysicalAdapters )
  {
    v48 = v70;
LABEL_107:
    v36 = *((_DWORD *)a2 + 4) == 4;
    *((_DWORD *)a2 + 2) = v75.hResource;
    *((_DWORD *)a2 + 3) = v75.hGlobalShare;
    if ( !v36 || ((*(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) - 6) & 0xFFFFFFFD) != 0 )
    {
      v62 = 0LL;
    }
    else
    {
      v62 = (*(__int64 (__fastcall **)(ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 640LL))(v48[3].Count);
    }
    *((_QWORD *)a2 + 41) = v62;
    if ( (*(_DWORD *)a2 & 0x40) != 0 )
    {
      memmove(*((void **)a2 + 46), Pool2->pPrivateDriverData, *((unsigned int *)a2 + 94));
      memmove(*((void **)a2 + 44), v72.pResourcePrivateDriverData, *((unsigned int *)a2 + 90));
    }
    goto LABEL_114;
  }
  while ( 1 )
  {
    v39 = *((_QWORD *)this + 5);
    v74 = v38;
    v40 = 96 * v38;
    v73 = v39;
    v41 = *(&Pool2->hAllocation + 24 * v38);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v39 + 248));
    v42 = (v41 >> 6) & 0xFFFFFF;
    if ( v42 >= *(_DWORD *)(v73 + 296) )
    {
      goto LABEL_76;
    }
    v43 = *(_QWORD *)(v73 + 280);
    v44 = *(_DWORD *)(v43 + 16LL * v42 + 8);
    if ( v41 >> 30 == ((v44 >> 5) & 3) && (v44 & 0x2000) == 0 && (v45 = v44 & 0x1F) != 0 )
    {
      if ( v45 == 5 )
      {
        v46 = *(_EX_RUNDOWN_REF **)(v43 + 16LL * v42);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v46 = 0LL;
      }
    }
    else
    {
LABEL_76:
      v46 = 0LL;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v71, v46);
    v47 = v73;
    _InterlockedDecrement((volatile signed __int32 *)(v73 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v47 + 248), 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign(&v70, (_EX_RUNDOWN_REF **)&v71);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v71);
    v48 = v70;
    v49 = *(unsigned int *)((char *)&Pool2->hAllocation + v40);
    if ( !v70 )
    {
      break;
    }
    *((_DWORD *)a2 + v74 + 13) = v49;
    if ( v66
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                   + 168LL))(*(_QWORD *)(v48[6].Count + 8)) )
    {
      goto LABEL_86;
    }
    v50 = *((_DWORD *)a2 + 4);
    if ( v50 == 4 )
    {
      if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) != 2 )
      {
        goto LABEL_86;
      }
    }
    else if ( v50 == 5 )
    {
      goto LABEL_86;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2580LL) & 0x200) == 0 || v50 != 1 )
    {
      LODWORD(v13) = -1073741811;
      WdLogSingleEntry3(2LL, (__int64)this, *((int *)a2 + 4), -1073741811LL);
      v51 = *((int *)a2 + 4);
      v52 = L"Device 0x%I64x: Driver did not create CPUVisible allocation for standard allocation type 0x%I64x, returning 0x%I64x";
      WdLogGlobalForLineNumber = 7845;
      v53 = 0x40000LL;
      goto LABEL_90;
    }
LABEL_86:
    v38 = (unsigned int)(v68 + 1);
    v68 = v38;
    if ( (unsigned int)v38 >= NumDifferentPhysicalAdapters )
    {
      goto LABEL_107;
    }
  }
  LODWORD(v13) = -1073741811;
  WdLogSingleEntry3(1LL, (__int64)this, v49, -1073741811LL);
  v51 = *(unsigned int *)((char *)&Pool2->hAllocation + v40);
  v52 = L"Device 0x%I64x: created standard allocation but the allocation handle (0x%I64x) lookup failed!, returning 0x%I64x";
  WdLogGlobalForLineNumber = 7819;
  v53 = 262146LL;
LABEL_90:
  v54 = v65;
  DxgkLogInternalTriageEvent(0LL, v53, 0xFFFFFFFFLL, v52, (__int64)this, v51, -1073741811LL, 0LL, 0LL);
  if ( !v75.hResource )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7887;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"CreateAlloc.hResource != NULL",
      7887LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v56, v55);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7895;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 7895LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v76,
    (struct _KTHREAD **)Current);
  v58 = (v75.hResource >> 6) & 0xFFFFFF;
  if ( v58 < *((_DWORD *)Current + 74)
    && (v59 = *((_QWORD *)Current + 35), v60 = *(_DWORD *)(v59 + 16LL * v58 + 8),
                                         v75.hResource >> 30 == ((v60 >> 5) & 3))
    && (v60 & 0x2000) == 0
    && (v60 & 0x1F) != 0 )
  {
    if ( (v60 & 0x1F) != 4 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_100;
    }
    v61 = *(struct DXGRESOURCE **)(v59 + 16LL * v58);
    if ( v61 )
    {
      *(_DWORD *)(v59 + 16LL * v58 + 8) = v60 | 0x2000;
      goto LABEL_102;
    }
  }
  else
  {
LABEL_100:
    v61 = 0LL;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 7901;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource != NULL", 7901LL, 0LL, 0LL, 0LL, 0LL);
LABEL_102:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
  if ( v61 )
  {
    DXGDEVICE::DestroyAllocationInternal(
      this,
      0LL,
      0LL,
      v61,
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
  }
LABEL_115:
  for ( i = 0; i < v54; ++i )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(&Pool2->pPrivateDriverData + 12 * i));
  }
  v7 = v69;
LABEL_118:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
LABEL_119:
  if ( P != v78 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_122:
  P = 0LL;
  v79 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v70);
  return (unsigned int)v13;
}
