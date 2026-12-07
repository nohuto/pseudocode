/*
 * XREFs of ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callers:
 *     VidMmUpdateGpuVirtualAddress
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAVCVirtualAddressAllocator@@PEAUVIDMM_VAD@@_K2IPEAX2W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@222K@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?IsRangeValid@@YAE_K00@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaFailure@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@JI@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?ReferenceReservedZeroVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0qqqqqxpp_EtwWriteTransfer
 *     memset
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForSingleSyncObject
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmUpdateGpuVirtualAddress(
        VIDMM_GLOBAL *this,
        struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *a2,
        struct VIDMM_COMPANION_CONTEXT *a3,
        int a4,
        struct VIDMM_MULTI_ALLOC **a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        struct _KSEMAPHORE **a7)
{
  unsigned __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // r9
  int v14; // r13d
  char *v15; // rdi
  __int64 v16; // rax
  LARGE_INTEGER *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  UINT i; // eax
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v22; // r15
  __int64 v23; // r12
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION_TYPE OperationType; // eax
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  D3DGPU_SIZE_T AllocationSizeInBytes; // r8
  unsigned __int64 AllocationOffsetInBytes; // r10
  D3DGPU_SIZE_T SizeInBytes; // r9
  D3DGPU_SIZE_T v32; // rdx
  D3DGPU_SIZE_T v33; // rtt
  unsigned __int64 v34; // rcx
  __int64 Value; // rbx
  unsigned int v36; // eax
  unsigned __int64 BaseAddress; // rbx
  unsigned __int64 v38; // rax
  char *v39; // rax
  struct _KTHREAD **v40; // rbx
  struct _RTL_BALANCED_NODE *v41; // r15
  struct _RTL_BALANCED_NODE *v42; // r8
  _RTL_BALANCED_NODE **v43; // rcx
  struct _RTL_BALANCED_NODE *v44; // rax
  struct _RTL_BALANCED_NODE **ParentValue; // rdx
  __int128 *v46; // rcx
  char *v47; // rbx
  PVOID v48; // rax
  LONG v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // r8
  _QWORD *v52; // rcx
  __int64 result; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r10
  _QWORD *v57; // rcx
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  PVOID v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  unsigned int *v66; // r9
  _QWORD *v67; // rdi
  unsigned int j; // r8d
  __int64 v69; // rax
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // r8
  _RTL_BALANCED_NODE *v76; // rdx
  _RTL_BALANCED_NODE *v77; // rax
  __int64 v78; // rax
  UINT Timeouta; // [rsp+28h] [rbp-E0h]
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  UINT64 FenceValue; // [rsp+38h] [rbp-D0h]
  char v82; // [rsp+78h] [rbp-90h]
  __int128 v83; // [rsp+80h] [rbp-88h] BYREF
  UINT v84; // [rsp+90h] [rbp-78h]
  int v85; // [rsp+94h] [rbp-74h]
  unsigned __int64 v86; // [rsp+98h] [rbp-70h]
  unsigned int v87; // [rsp+A0h] [rbp-68h]
  struct VIDMM_PROCESS *v88; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v89; // [rsp+B0h] [rbp-58h]
  struct VIDMM_ALLOC *v90; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v91; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v92; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v93; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v94; // [rsp+D8h] [rbp-30h]
  UINT64 DriverProtection; // [rsp+E0h] [rbp-28h]
  __int64 v96; // [rsp+E8h] [rbp-20h]
  D3DGPU_SIZE_T v97; // [rsp+F0h] [rbp-18h]
  __int64 v98; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v99; // [rsp+100h] [rbp-8h]
  LARGE_INTEGER v100; // [rsp+108h] [rbp+0h] BYREF
  __int64 v101; // [rsp+110h] [rbp+8h]
  unsigned __int64 v102; // [rsp+118h] [rbp+10h]
  CVirtualAddressAllocator *v103; // [rsp+120h] [rbp+18h]
  PRKSEMAPHORE Semaphore; // [rsp+130h] [rbp+28h]
  _BYTE v105[32]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v106[16]; // [rsp+158h] [rbp+50h] BYREF
  bool v110; // [rsp+218h] [rbp+110h]

  v100.QuadPart = 0LL;
  Semaphore = (PRKSEMAPHORE)((char *)a3 + 24);
  *a7 = (struct _KSEMAPHORE *)((char *)a3 + 24);
  if ( KeWaitForSingleObject((char *)a3 + 24, Executive, 0, 0, &v100) == STATUS_TIMEOUT )
  {
    WdLogSingleEntry0(3LL);
    result = 3223191810LL;
    WdLogGlobalForLineNumber = 26766;
    return result;
  }
  v10 = *(unsigned __int64 **)a3;
  v11 = *((_QWORD *)a3 + 2);
  v12 = -1LL;
  v13 = *((_QWORD *)a3 + 1);
  v14 = -1073741811;
  v91 = 0LL;
  v15 = 0LL;
  v88 = *(struct VIDMM_PROCESS **)(v11 + 8);
  v89 = v10[2];
  v16 = *(_QWORD *)(v13 + 96);
  v92 = 0LL;
  v103 = (CVirtualAddressAllocator *)v10;
  v99 = -1LL;
  v85 = *(unsigned __int16 *)(v16 + 6);
  *((_QWORD *)&v83 + 1) = &v83;
  *(_QWORD *)&v83 = &v83;
  v17 = (LARGE_INTEGER *)v10[13];
  v82 = 0;
  FenceValue = a2->FenceValue;
  Timeouta = a2->NumOperations;
  v93 = -1LL;
  VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(this, 1, v17, (struct _VIDSCH_CONTEXT *)v13, Timeouta, a6, FenceValue);
  if ( byte_14008C2C2 < 0 )
  {
    McTemplateK0qqqqqxpp_EtwWriteTransfer(
      v19,
      v18,
      v20,
      a2->hDevice,
      a2->hContext,
      a2->hFenceObject,
      a2->NumOperations,
      a2->Flags.Value,
      a2->FenceValue,
      (char)a6,
      *((_QWORD *)a3 + 1));
  }
  for ( i = 0; ; i = v84 + 1 )
  {
    v84 = i;
    if ( i >= a2->NumOperations )
    {
      if ( (a2->Flags.Value & 1) == 0 )
      {
        *((_BYTE *)a6 + 25) = 0;
        v14 = VidSchWaitForSingleSyncObject(*((_QWORD *)a3 + 1), (__int64)a6, a2->FenceValue);
        if ( v14 < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 27066;
          DxgkLogInternalTriageEvent(
            v59,
            0x40000LL,
            v60,
            (__int64)L"VidSchWaitForSingleSyncObject failed",
            27066LL,
            0LL,
            0LL,
            0LL);
          v49 = 16;
          goto LABEL_41;
        }
      }
      v39 = (char *)operator new(0xB8uLL, 0x39346956u, POOL_FLAG_PAGED);
      v15 = v39;
      if ( !v39 )
      {
        v15 = 0LL;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 27081;
        v49 = 17;
        v14 = -1073741801;
        goto LABEL_41;
      }
      memset(v39, 0, 0xB8uLL);
      v40 = (struct _KTHREAD **)v103;
      *((_QWORD *)v15 + 13) = v15 + 96;
      *((_QWORD *)v15 + 12) = v15 + 96;
      *((_QWORD *)v15 + 7) = v15 + 48;
      *((_QWORD *)v15 + 6) = v15 + 48;
      *((_QWORD *)v15 + 1) = this;
      *((_DWORD *)v15 + 5) = a2->NumOperations;
      *((_QWORD *)v15 + 10) = a2->FenceValue + 1;
      *((_DWORD *)v15 + 4) = v85;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v105, v40 + 8);
      v41 = CVirtualAddressAllocator::ReferenceReservedZeroVad(
              (CVirtualAddressAllocator *)v40,
              (_RTL_BALANCED_NODE *)v12,
              v91);
      if ( v41 )
      {
        if ( !v82 )
        {
          v42 = 0LL;
          goto LABEL_36;
        }
        v42 = CVirtualAddressAllocator::ReferenceReservedZeroVad(
                (CVirtualAddressAllocator *)v40,
                (_RTL_BALANCED_NODE *)v93,
                v92);
        if ( v42 )
        {
LABEL_36:
          *((_QWORD *)v15 + 14) = v41;
          *((_QWORD *)v15 + 18) = v15 + 112;
          v43 = &v41[3].Children[1];
          *((_QWORD *)v15 + 15) = v42;
          *((_QWORD *)v15 + 21) = v15 + 120;
          v44 = (struct _RTL_BALANCED_NODE *)(v15 + 128);
          ParentValue = (struct _RTL_BALANCED_NODE **)v41[3].ParentValue;
          if ( *ParentValue == (struct _RTL_BALANCED_NODE *)&v41[3].Right )
          {
            v44->Children[0] = (_RTL_BALANCED_NODE *)v43;
            *((_QWORD *)v15 + 17) = ParentValue;
            *ParentValue = v44;
            v41[3].ParentValue = (ULONG_PTR)v44;
            if ( !v42 )
            {
              goto LABEL_38;
            }
            v76 = (_RTL_BALANCED_NODE *)(v15 + 152);
            if ( (_RTL_BALANCED_NODE **)v44->Children[0] == v43 )
            {
              v76->Children[0] = (_RTL_BALANCED_NODE *)v43;
              *((_QWORD *)v15 + 20) = v44;
              v44->Children[0] = v76;
              v41[3].ParentValue = (ULONG_PTR)v76;
              v15[176] = 1;
LABEL_38:
              v46 = (__int128 *)v83;
              v47 = v15;
              while ( v46 != &v83 )
              {
                *((_QWORD *)v46 - 1) = v41;
                if ( !*((_QWORD *)v46 + 10) )
                {
                  v77 = v41[4].Children[0];
                  if ( v77 )
                  {
                    *((_QWORD *)v46 + 10) = v77[3].Children[1];
                  }
                }
                v46 = *(__int128 **)v46;
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v105);
              v66 = (unsigned int *)(v15 + 32);
              v67 = v15 + 96;
              *((_QWORD *)v47 + 8) = a5;
              *((_DWORD *)v47 + 8) = a4;
              *((_QWORD *)v47 + 3) = a2->Operations;
              a2->Operations = 0LL;
              *((_QWORD *)v47 + 9) = a6;
              *((_QWORD *)v47 + 11) = a3;
              *(_QWORD *)v47 = *((_QWORD *)a3 + 1);
              if ( (__int128 *)v83 == &v83 )
              {
                v67[1] = v67;
                *v67 = v67;
              }
              else
              {
                *(_OWORD *)v67 = v83;
                *(_QWORD *)(*v67 + 8LL) = v67;
                **((_QWORD **)v47 + 13) = v67;
              }
              *((_QWORD *)&v83 + 1) = &v83;
              *(_QWORD *)&v83 = &v83;
              _InterlockedIncrement((volatile signed __int32 *)a6 + 9);
              for ( j = 0; j < *v66; ++j )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v47 + 8) + 8LL * j) + 696LL));
              }
              memset(v106, 0, 0x50uLL);
              LODWORD(v106[5]) = 2;
              v106[3] = VIDMM_GLOBAL::VidMmiUpdateGpuVirtualAddress;
              v69 = *((_QWORD *)a3 + 1);
              LODWORD(v106[0]) = 2;
              v106[6] = v47;
              v106[4] = 0LL;
              VidSchSubmitGlobalCommand(*(_QWORD *)(*(_QWORD *)(v69 + 104) + 40LL), (__int64)v106);
              return 0LL;
            }
          }
LABEL_51:
          __fastfail(3u);
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 27116;
        v49 = 19;
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 27102;
        v49 = 18;
      }
      v14 = -1073741811;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v105);
      goto LABEL_41;
    }
    v22 = &a2->Operations[(unsigned __int64)i];
    v23 = i;
    OperationType = v22->OperationType;
    if ( v22->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP
      || OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
    {
      break;
    }
    if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_UNMAP )
    {
      BaseAddress = v22->Map.BaseAddress;
      v86 = BaseAddress + v22->Map.SizeInBytes;
      VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
        this,
        (LARGE_INTEGER *)v88,
        *((struct _VIDSCH_CONTEXT **)a3 + 1),
        0LL,
        v22);
      if ( !IsRangeValid(BaseAddress, v86, v89) )
      {
        v49 = 8;
        goto LABEL_41;
      }
      v61 = VIDMM_MAPPED_VA_RANGE::operator new();
      if ( !v61
        || (LOBYTE(v62) = -(v22->Unmap.Protection.Value & 8),
            (v63 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                     (__int64)v61,
                     v62,
                     0LL,
                     BaseAddress,
                     v86,
                     v85,
                     0LL,
                     0LL,
                     (v22->Unmap.Protection.Value & 8) == 0 ? 6 : 0,
                     v22->Unmap.Protection.Value,
                     0LL,
                     0LL,
                     0LL,
                     0)) == 0) )
      {
        v49 = 9;
        _InterlockedIncrement(&dword_14008C8A0);
        WdLogSingleEntry1(6LL, 9LL);
        WdLogGlobalForLineNumber = 26973;
        DxgkLogInternalTriageEvent(
          v74,
          262145LL,
          v75,
          (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
          9LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_41;
      }
      v64 = (_QWORD *)*((_QWORD *)&v83 + 1);
      v65 = (_QWORD *)(v63 + 8);
      if ( **((__int128 ***)&v83 + 1) != &v83 )
      {
        goto LABEL_51;
      }
      v65[1] = *((_QWORD *)&v83 + 1);
      *v65 = &v83;
      *v64 = v65;
      *((_QWORD *)&v83 + 1) = v65;
    }
    else
    {
      if ( OperationType != D3DDDI_UPDATEGPUVIRTUALADDRESS_COPY )
      {
LABEL_98:
        WdLogSingleEntry1(3LL, v23);
        WdLogGlobalForLineNumber = 27036;
        v49 = 14;
        goto LABEL_41;
      }
      BaseAddress = v22->Unmap.Protection.Value;
      v86 = BaseAddress + v22->Map.SizeInBytes;
      VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
        this,
        (LARGE_INTEGER *)v88,
        *((struct _VIDSCH_CONTEXT **)a3 + 1),
        0LL,
        v22);
      if ( !IsRangeValid(BaseAddress, v86, v89) )
      {
        v49 = 10;
        goto LABEL_41;
      }
      v70 = v22->Map.BaseAddress;
      v71 = v70 + v22->Map.SizeInBytes;
      if ( v71 <= v70 )
      {
        WdLogSingleEntry1(3LL, v23);
        WdLogGlobalForLineNumber = 26996;
        v49 = 11;
        goto LABEL_41;
      }
      if ( ((v71 | v70) & 0xFFF) != 0 )
      {
        WdLogSingleEntry1(3LL, v23);
        WdLogGlobalForLineNumber = 27002;
        v49 = 12;
        goto LABEL_41;
      }
      if ( BaseAddress < v71 && v86 > v70 )
      {
        WdLogSingleEntry1(3LL, v23);
        WdLogGlobalForLineNumber = 27009;
        v49 = 13;
        goto LABEL_41;
      }
      v72 = v93;
      v82 = 1;
      if ( v93 > v70 )
      {
        v72 = v70;
      }
      v93 = v72;
      v73 = v92;
      if ( v92 < v71 )
      {
        v73 = v71;
      }
      v92 = v73;
    }
LABEL_23:
    if ( v86 <= BaseAddress )
    {
      goto LABEL_98;
    }
    if ( ((BaseAddress | v86) & 0xFFF) != 0 )
    {
      WdLogSingleEntry1(3LL, v23);
      WdLogGlobalForLineNumber = 27042;
      v49 = 15;
      goto LABEL_41;
    }
    v12 = v99;
    v38 = v91;
    if ( v99 > BaseAddress )
    {
      v12 = BaseAddress;
    }
    v99 = v12;
    if ( v91 < v86 )
    {
      v38 = v86;
    }
    v91 = v38;
  }
  v25 = v22->Map.BaseAddress;
  v26 = v25 + v22->Map.SizeInBytes;
  v102 = v25;
  v86 = v26;
  if ( !IsRangeValid(v25, v26, v89) )
  {
    v49 = 1;
    goto LABEL_41;
  }
  v90 = a5[v22->Map.hAllocation];
  VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
    this,
    (LARGE_INTEGER *)v88,
    *((struct _VIDSCH_CONTEXT **)a3 + 1),
    v90,
    v22);
  AllocationSizeInBytes = v22->Map.AllocationSizeInBytes;
  if ( (AllocationSizeInBytes & 0xFFF) != 0
    || (AllocationOffsetInBytes = v22->Map.AllocationOffsetInBytes,
        v94 = AllocationOffsetInBytes,
        (AllocationOffsetInBytes & 0xFFF) != 0) )
  {
    WdLogSingleEntry1(3LL, v23);
    WdLogGlobalForLineNumber = 26840;
    v49 = 2;
    goto LABEL_41;
  }
  SizeInBytes = v22->Map.SizeInBytes;
  v97 = SizeInBytes;
  if ( AllocationSizeInBytes )
  {
    if ( AllocationSizeInBytes > SizeInBytes )
    {
      WdLogSingleEntry1(3LL, v84);
      WdLogGlobalForLineNumber = 26856;
      v49 = 3;
      goto LABEL_41;
    }
    if ( SizeInBytes % AllocationSizeInBytes )
    {
      WdLogSingleEntry1(3LL, v84);
      WdLogGlobalForLineNumber = 26865;
      v49 = 4;
      goto LABEL_41;
    }
  }
  else
  {
    v22->Map.AllocationSizeInBytes = SizeInBytes;
    AllocationSizeInBytes = SizeInBytes;
  }
  if ( AllocationOffsetInBytes + AllocationSizeInBytes < AllocationOffsetInBytes
    || AllocationOffsetInBytes + AllocationSizeInBytes > *(_QWORD *)(***(_QWORD ***)v90 + 16LL) )
  {
    WdLogSingleEntry3(3LL, *(_QWORD *)(***(_QWORD ***)v90 + 16LL), v23, 26877LL);
    WdLogGlobalForLineNumber = 26877;
    v49 = 5;
    goto LABEL_41;
  }
  if ( (*((_BYTE *)this + 41081) & 2) != 0 )
  {
    LODWORD(v32) = 1;
    v98 = 1LL;
    v110 = SizeInBytes != AllocationSizeInBytes;
  }
  else
  {
    v110 = 0;
    v97 = AllocationSizeInBytes;
    v33 = SizeInBytes;
    SizeInBytes = AllocationSizeInBytes;
    v94 = 0LL;
    v32 = v33 / AllocationSizeInBytes;
    v98 = v33 / AllocationSizeInBytes;
    if ( v33 / AllocationSizeInBytes >= 0xFFFFFFFF )
    {
      WdLogSingleEntry1(3LL, v23);
      WdLogGlobalForLineNumber = 26901;
      v49 = 6;
      goto LABEL_41;
    }
  }
  v34 = v25;
  v96 = v25;
  DriverProtection = 0LL;
  if ( v22->OperationType )
  {
    Value = v22->MapProtect.Protection.Value;
    DriverProtection = v22->MapProtect.DriverProtection;
  }
  else
  {
    Value = 1LL;
  }
  v36 = 0;
  while ( 1 )
  {
    v87 = v36;
    if ( v36 >= (unsigned int)v32 )
    {
      BaseAddress = v102;
      goto LABEL_23;
    }
    v101 = v34 + SizeInBytes;
    v48 = VIDMM_MAPPED_VA_RANGE::operator new();
    if ( !v48 )
    {
      break;
    }
    v54 = v110 ? v22->Map.AllocationSizeInBytes >> 12 : 0LL;
    v55 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v48,
            (__int64)v48,
            0LL,
            v96,
            v101,
            v85,
            (__int64)v90,
            v22->Map.AllocationOffsetInBytes,
            1,
            Value,
            DriverProtection,
            v54,
            v94,
            0);
    if ( !v55 )
    {
      break;
    }
    v57 = (_QWORD *)*((_QWORD *)&v83 + 1);
    v58 = (_QWORD *)(v55 + 8);
    if ( **((__int128 ***)&v83 + 1) != &v83 )
    {
      goto LABEL_51;
    }
    SizeInBytes = v97;
    *v58 = &v83;
    LODWORD(v32) = v98;
    v58[1] = v57;
    *v57 = v58;
    v34 = v56;
    *((_QWORD *)&v83 + 1) = v58;
    v36 = v87 + 1;
    v96 = v56;
  }
  v49 = 7;
  _InterlockedIncrement(&dword_14008C8A0);
  WdLogSingleEntry1(6LL, 7LL);
  WdLogGlobalForLineNumber = 26937;
  DxgkLogInternalTriageEvent(
    v50,
    262145LL,
    v51,
    (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
    7LL,
    0LL,
    0LL,
    0LL);
LABEL_41:
  if ( byte_14008C2C2 < 0 )
  {
    LODWORD(Timeout) = v49;
    McTemplateK0dq_EtwWriteTransfer(v27, &UpdateGpuVirtualAddressFailure, v28, v14, (__int64)Timeout);
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaFailure(this, (LARGE_INTEGER *)v88, v14, v49);
  KeReleaseSemaphore(Semaphore, 0, 1, 0);
  if ( v15 )
  {
    VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'((VIDMM_DEVICE_COMMAND_UPDATEGPUVA *)v15);
  }
  while ( 1 )
  {
    v52 = (_QWORD *)v83;
    if ( (__int128 *)v83 == &v83 )
    {
      return (unsigned int)v14;
    }
    if ( *(__int128 **)(v83 + 8) != &v83 )
    {
      goto LABEL_51;
    }
    v78 = *(_QWORD *)v83;
    if ( *(_QWORD *)(*(_QWORD *)v83 + 8LL) != (_QWORD)v83 )
    {
      goto LABEL_51;
    }
    *(_QWORD *)&v83 = *(_QWORD *)v83;
    *(_QWORD *)(v78 + 8) = &v83;
    *v52 = 0LL;
    v52[1] = 0LL;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)(v52 - 1));
  }
}
