/*
 * XREFs of ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiCreateAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEALLOCATION@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsOverlayEnabled@ADAPTER_RENDER@@QEBAEXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGDEVICE::CreateDriverAllocations(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct _DXGK_ALLOCATIONINFO *a4,
        struct DXGALLOCATION *a5,
        struct DXGRESOURCE *a6,
        void **a7,
        void **a8,
        D3DKMT_CREATESTANDARDALLOCATION *pStandardAllocation,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a10,
        int a11,
        struct _D3DKMT_CREATESTANDARDALLOCATION *a12)
{
  ADAPTER_RENDER *v13; // rcx
  bool IsCoreResourceSharedOwner; // al
  __int64 v17; // r11
  __int64 v18; // r8
  UINT NumAllocations; // ecx
  UINT v20; // edi
  struct _D3DDDI_ALLOCATIONINFO2 *v21; // r10
  __int64 v22; // rcx
  UINT PrivateDriverDataSize; // r9d
  void *v24; // rcx
  int v25; // eax
  HANDLE *v26; // rdx
  UINT v27; // eax
  PVOID v28; // rax
  unsigned int v29; // r12d
  UINT v31; // edx
  __int64 v32; // rax
  int Allocation; // eax
  struct DXGALLOCATION *v34; // r15
  UINT i; // eax
  __int64 v36; // rdi
  __int64 v37; // rdi
  __int64 v38; // r8
  UINT *pPrivateDriverData; // rdx
  bool v40; // zf
  UINT v41; // edx
  __int64 v42; // rax
  const wchar_t *v43; // r9
  __int64 v44; // rcx
  UINT v45; // eax
  UINT v46; // eax
  SIZE_T v47; // rax
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // eax
  SIZE_T v49; // rdx
  SIZE_T v50; // r8
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v52; // rdx
  DXGADAPTER *v53; // rcx
  unsigned int v54; // r9d
  int v55; // edx
  UINT v56; // eax
  __int64 v57; // rdx
  DXGADAPTER **v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // r10
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D Value; // eax
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v66; // eax
  int v67; // r9d
  unsigned int v68; // eax
  UINT v69; // ecx
  int v70; // eax
  unsigned int v71; // ecx
  int v72; // ecx
  int v73; // edx
  unsigned int v74; // eax
  UINT v75; // r8d
  int v76; // eax
  unsigned int v77; // r8d
  UINT v78; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v79; // edx
  const wchar_t *v80; // r9
  HANDLE hResource; // rcx
  HANDLE v82; // rdx
  HANDLE v83; // rcx
  HANDLE v84; // rax
  struct _DXGKARG_CREATEALLOCATION Size[2]; // [rsp+50h] [rbp-31h] BYREF
  UINT v87; // [rsp+D8h] [rbp+57h]
  __int64 v89; // [rsp+E8h] [rbp+67h]

  v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  memset(Size, 0, 40);
  IsCoreResourceSharedOwner = ADAPTER_RENDER::IsCoreResourceSharedOwner(v13);
  v17 = 0LL;
  v18 = 1LL;
  if ( !IsCoreResourceSharedOwner )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3079;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3079LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v17 = 0LL;
    v18 = 1LL;
  }
  NumAllocations = a2->NumAllocations;
  v20 = 0;
  Size[0].pPrivateDriverData = 0LL;
  if ( NumAllocations )
  {
    v21 = a3;
    do
    {
      v22 = v20;
      if ( v21[v22].pPrivateDriverData )
      {
        PrivateDriverDataSize = v21[v22].PrivateDriverDataSize;
        a4[v20].PrivateDriverDataSize = PrivateDriverDataSize;
        if ( !a11 || (*(_DWORD *)&a2->Flags & 0x10000) != 0 )
        {
          a4[v20].pPrivateDriverData = v21[v22].pPrivateDriverData;
        }
        else
        {
          v24 = a7[v20];
          a4[v20].pPrivateDriverData = v24;
          memmove(v24, a8[v20], PrivateDriverDataSize);
          v21 = a3;
          v17 = 0LL;
        }
        v18 = 1LL;
      }
      NumAllocations = a2->NumAllocations;
      ++v20;
    }
    while ( v20 < NumAllocations );
  }
  Size[0].Flags.Value = 0;
  if ( a6 )
  {
    v25 = *((_DWORD *)a6 + 1);
    v26 = (HANDLE *)*((_QWORD *)a6 + 7);
    Size[0].Flags.Value = 1;
    if ( (v25 & 1) != 0 )
    {
      Size[0].hResource = v26[2];
    }
    else
    {
      Size[0].hResource = v26;
    }
  }
  else
  {
    Size[0].hResource = 0LL;
  }
  v27 = a2->PrivateDriverDataSize;
  Size[0].NumAllocations = NumAllocations;
  Size[0].pAllocationInfo = a4;
  if ( v27 && a2->pStandardAllocation )
  {
    Size[0].PrivateDriverDataSize = v27;
    v28 = operator new[](v27, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    Size[0].pPrivateDriverData = v28;
    if ( !v28 )
    {
      v29 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)this, Size[0].PrivateDriverDataSize, -1073741801LL);
      WdLogGlobalForLineNumber = 3150;
      goto LABEL_176;
    }
    if ( !a11 )
    {
      pStandardAllocation = a2->pStandardAllocation;
    }
    memmove(v28, pStandardAllocation, Size[0].PrivateDriverDataSize);
    v17 = 0LL;
  }
  else
  {
    Size[0].PrivateDriverDataSize = 0;
    Size[0].pPrivateDriverData = 0LL;
  }
  v29 = 0;
  if ( a10 )
  {
    if ( (*(_DWORD *)a10 & 0x3000) != 0 && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
    {
      v31 = v17;
      if ( a2->NumAllocations > (unsigned int)v17 )
      {
        do
        {
          v32 = v31++;
          Size[0].pAllocationInfo[v32].Flags.Value |= 0x400u;
        }
        while ( v31 < a2->NumAllocations );
        v17 = 0LL;
      }
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0
    || (Allocation = ADAPTER_RENDER::DdiCreateAllocation(*((ADAPTER_RENDER **)this + 2), Size, v18),
        v17 = 0LL,
        v29 = Allocation,
        Allocation >= 0) )
  {
    v34 = a5;
    for ( i = v17; ; i = v87 + 1 )
    {
      v87 = i;
      if ( i >= a2->NumAllocations )
      {
        if ( a6 )
        {
          if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
          {
            hResource = Size[0].hResource;
            v82 = *(HANDLE *)(*((_QWORD *)a6 + 7) + 16LL);
            if ( v82 && Size[0].hResource && Size[0].hResource != v82 )
            {
              WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, v17, v17);
              hResource = Size[0].hResource;
              WdLogGlobalForLineNumber = 3635;
            }
            *(_QWORD *)(*((_QWORD *)a6 + 7) + 16LL) = hResource;
          }
          else
          {
            v83 = (HANDLE)*((_QWORD *)a6 + 7);
            v84 = Size[0].hResource;
            if ( v83 && Size[0].hResource && v83 != Size[0].hResource )
            {
              WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, v17, v17);
              v84 = Size[0].hResource;
              WdLogGlobalForLineNumber = 3650;
            }
            *((_QWORD *)a6 + 7) = v84;
          }
        }
        break;
      }
      v36 = i;
      v89 = i;
      if ( (*((_DWORD *)DXGGLOBAL::GetGlobal() + 64) & 1) != 0 )
      {
        *(&a4[v36].AllocationPriority + 1) &= ~0x40u;
      }
      v37 = v36;
      if ( (*((_DWORD *)DXGGLOBAL::GetGlobal() + 64) & 8) != 0
        && (*((_DWORD *)this + 122) & 8) != 0
        && !LOWORD(a4[v37].Size) )
      {
        *(&a4[v37].AllocationPriority + 1) |= 0x40u;
        a4[v37].Alignment = 0x10000;
      }
      if ( _bittest((const signed __int32 *)&a2->Flags, 0x14u) )
      {
        if ( a4[v37].PrivateDriverDataSize < 0x40 )
        {
          WdLogSingleEntry0(2LL);
          v42 = 3229LL;
          v43 = L"Invalid private driver data size for NoKmdAccess";
LABEL_155:
          WdLogGlobalForLineNumber = v42;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v43, v42, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_157;
        }
        v38 = v89;
        if ( (a3[v89].Flags.Value & 1) != 0 )
        {
          WdLogSingleEntry0(2LL);
          v42 = 3235LL;
          v43 = L"Primary cannot be used with NoKmdAccess";
          goto LABEL_155;
        }
        *((_DWORD *)v34 + 18) |= 0x200000u;
        *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 0x10000000u;
        pPrivateDriverData = (UINT *)a4[v37].pPrivateDriverData;
        v40 = (*(_WORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 5152LL) & 1) == 0;
        a4[v37].SupportedReadSegmentSet = pPrivateDriverData[8];
        if ( v40 )
        {
          a4[v37].Alignment = *pPrivateDriverData;
        }
        else
        {
          LOWORD(a4[v37].Alignment) = *(_WORD *)pPrivateDriverData;
          HIWORD(a4[v37].Alignment) = *((_WORD *)pPrivateDriverData + 1);
        }
        a4[v37].Size = pPrivateDriverData[2];
        a4[v37].PitchAlignedSize = pPrivateDriverData[4];
        a4[v37].HintedBank.Value = pPrivateDriverData[6];
        a4[v37].PreferredSegment.Value = pPrivateDriverData[7];
        a4[v37].SupportedWriteSegmentSet = pPrivateDriverData[9];
        a4[v37].EvictionSegmentSet = pPrivateDriverData[10];
        a4[v37].MaximumRenamingListLength = pPrivateDriverData[11];
        a4[v37].Flags.Value = pPrivateDriverData[12];
        a4[v37].AllocationPriority = pPrivateDriverData[13];
        *(&a4[v37].AllocationPriority + 1) = pPrivateDriverData[14];
      }
      else
      {
        v38 = v89;
      }
      *(_QWORD *)(*((_QWORD *)v34 + 6) + 16LL) = a4[v37].hAllocation;
      *(_QWORD *)(*((_QWORD *)v34 + 6) + 24LL) = a4[v37].pAllocationUsageHint;
      *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) = ((a4[v37].Flags.Value & 0x30) != 0 ? 0x800 : 0) | *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) & 0xFFFFF7FF;
      *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) ^ (a4[v37].Flags.Value << 17)) & 0x80000;
      v41 = a4[v37].Flags.Value & 0x807FFFF;
      a4[v37].Flags.Value = v41;
      if ( *(int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2848LL) < 12288 )
      {
        if ( !_bittest((const signed __int32 *)&a2->Flags, 0x14u) )
        {
          *(&a4[v37].AllocationPriority + 1) = 0;
        }
      }
      else if ( *(&a4[v37].AllocationPriority + 1) >= 0x100 )
      {
        WdLogSingleEntry0(2LL);
        v42 = 3299LL;
        v43 = L"Flags2.Reserved is not zero";
        goto LABEL_155;
      }
      v44 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( (*(_DWORD *)(v44 + 2580) & 0x40) != 0 && *(_BYTE *)(v44 + 3149) )
      {
        v41 |= 0x8000u;
        a4[v37].Flags.Value = v41;
      }
      if ( (v41 & 0x8000) != 0 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3150LL) )
      {
        v41 |= 0x10000u;
        a4[v37].Flags.Value = v41;
      }
      if ( a10 )
      {
        if ( (*(_DWORD *)a10 & 0x1000) != 0 )
        {
          a4[v37].Flags.Value = v41 | 0x20000;
        }
        v45 = *((_DWORD *)a10 + 96);
        if ( v45 )
        {
          a4[v37].SupportedWriteSegmentSet = v45;
          a4[v37].PreferredSegment.Value = *((_DWORD *)a10 + 97);
        }
        v46 = *((_DWORD *)a10 + 98);
        if ( v46 )
        {
          a4[v37].Alignment = v46;
        }
        if ( (*(_DWORD *)a10 & 0x2000) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a5 + 12 * v38 + 6) + 4LL) |= 0x8000u;
        }
        v47 = *((_QWORD *)a10 + 50);
        if ( v47 )
        {
          a4[v37].Size = v47;
        }
        if ( (*(_DWORD *)a10 & 0x8000) != 0 )
        {
          a4[v37].Flags.Value |= 0x8000u;
        }
        if ( *((_DWORD *)a10 + 4) == 5 )
        {
          *(_DWORD *)(*((_QWORD *)a5 + 12 * v38 + 6) + 4LL) |= 0x10000u;
          a4[v37].Flags.Value |= 0x8000u;
        }
      }
      Flags = a2->Flags;
      if ( (*(_DWORD *)&Flags & 0x10000) != 0 )
      {
        v49 = a4[v37].Size;
        v50 = a12->ExistingHeapData.Size;
        if ( v49 != v50 )
        {
          WdLogSingleEntry3(2LL, v49, v50, -1073741811LL);
          WdLogGlobalForLineNumber = 3364;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Mismatch between Driver returned allocation size:0x%I64x and ExistingSysMem                     buffer size:"
             "0xI64x, returning 0x%I64x",
            a4[v37].Size,
            a12->ExistingHeapData.Size,
            -1073741811LL,
            0LL,
            0LL);
LABEL_157:
          v29 = -1073741811;
          break;
        }
        if ( (*(_DWORD *)&Flags & 0x20020) != 0 )
        {
          goto LABEL_81;
        }
      }
      if ( a10 && (*((_QWORD *)a10 + 42) || *((_QWORD *)a10 + 41)) )
      {
LABEL_81:
        a4[v37].Flags.Value |= 1u;
      }
      if ( *((_DWORD *)this + 116) == 2 )
      {
        NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)this + 2)
                                                                                                  + 16LL));
        if ( NumDifferentPhysicalAdapters > v54
          && !DXGADAPTER::ReplicateGdiContent(v53, v52)
          && (a3[v89].Flags.Value & 1) == 0 )
        {
          a4[v37].MaximumRenamingListLength = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3260LL);
        }
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
      {
        v56 = v55 ^ (v55 ^ (a4[v37].MaximumRenamingListLength << 12)) & 0x3F000;
        v57 = *((_QWORD *)v34 + 6);
        *((_DWORD *)v34 + 18) = v56;
        *(_DWORD *)(v57 + 4) ^= (*(_DWORD *)(v57 + 4) ^ (a4[v37].MaximumRenamingListLength << 21)) & 0x7E00000;
      }
      else
      {
        *((_DWORD *)v34 + 18) = v55 & 0xFFFC0FFF;
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL))
        && (*(_DWORD *)&a2->Flags & 0x80800) == 0x80000 )
      {
        WdLogSingleEntry3(2LL, (__int64)this, v59, -1073741637LL);
        v80 = L"Device 0x%I64x: Driver tried to create non-cross adapter physically contiguous buffer, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3420;
        goto LABEL_160;
      }
      Value = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)a4[v37].Flags.Value;
      if ( (*(_WORD *)&Value & 0x200) != 0
        && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_STOPCAPTURE *))(v59 + 688) == ADAPTER_RENDER::DefaultDdiStopCapture )
      {
        WdLogSingleEntry3(2LL, (__int64)this, v59, -1073741637LL);
        v80 = L"Device 0x%I64x: Driver tried to create capture buffer but didn't supply StopCapture, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3436;
        goto LABEL_160;
      }
      if ( (*(_WORD *)&Value & 0x100) != 0 && !ADAPTER_RENDER::IsOverlayEnabled(v58) )
      {
        WdLogSingleEntry3(2LL, (__int64)this, v63, -1073741637LL);
        v80 = L"Device 0x%I64x: Driver tried to create overlay but didn't supply Overlay DDI, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3451;
LABEL_160:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          v80,
          (__int64)this,
          *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
          -1073741637LL,
          0LL,
          0LL);
        v29 = -1073741637;
        break;
      }
      v64 = *((_QWORD *)v34 + 6);
      if ( *(_QWORD *)(v64 + 16) == v17 && (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v34, -1073741811LL);
        WdLogGlobalForLineNumber = 3462;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Driver did not return an allocation handle for 0x%I64x, returning 0x%I64x",
          (__int64)this,
          (__int64)v34,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_157;
      }
      v65 = 96 * v60;
      if ( (*(_DWORD *)(v61 + 96 * v60 + 32) & 2) != 0 )
      {
        *(_DWORD *)(v64 + 4) |= 0x1000u;
      }
      if ( (*(_DWORD *)(v61 + v65 + 32) & 1) == 0 || (a4[v37].Flags.Value & 0x100) != 0 )
      {
        v79 = a2->Flags;
        if ( (*(_BYTE *)&v79 & 2) != 0 )
        {
          a4[v37].Flags.Value |= 0x20000000u;
          v79 = a2->Flags;
        }
        if ( *((_DWORD *)this + 116) == 2
          && *((_QWORD *)this + 237) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
          && (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0
          && a10
          && *((_QWORD *)a10 + 4) != v17
          && *((_QWORD *)a10 + 5) != v17
          && *((_DWORD *)a10 + 4) == 2
          && (*(_BYTE *)&v79 & 0x22) == 2 )
        {
          *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 2u;
          *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 4u;
          a4[v37].Flags.Value |= 0x2000000u;
          a4[v37].Flags.Value = a4[v37].Flags.Value & 0x3FBFFFFF | 0x400000;
        }
      }
      else
      {
        v66 = a2->Flags;
        v67 = *(_DWORD *)(v61 + v65 + 28);
        if ( (*(_BYTE *)&v66 & 2) != 0 )
        {
          v72 = *((_DWORD *)this + 116);
          if ( v72 == 2 )
          {
            *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 2u;
            a4[v37].Flags.Value |= 0x40000000u;
          }
          else
          {
            if ( (*(_WORD *)&v66 & 0x800) != 0 )
            {
              if ( (*(_WORD *)&v66 & 0x400) != 0 )
              {
                if ( v72 != 1
                  || (v73 = 0x2000, *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3051LL) == (_BYTE)v17) )
                {
                  v73 = v17;
                }
                *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) = v73 | *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) & 0xFFFFDFFF;
              }
              else
              {
                *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 1u;
                a4[v37].Flags.Value |= 0x80000u;
              }
            }
            else if ( v72 == 1 )
            {
              if ( (*(_WORD *)&v66 & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3051LL) != (_BYTE)v17 )
                {
                  *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 0x2000u;
                }
              }
              else
              {
                *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 1u;
              }
            }
            v74 = v17;
            if ( *((_DWORD *)this + 116) == 1 )
            {
              v74 = 0x80000000;
            }
            v75 = v74 | a4[v37].Flags.Value & 0x7FFFFFFF;
            v76 = 0x20000000;
            a4[v37].Flags.Value = v75;
            v77 = v75 & 0xBFFFFFFF;
            if ( !*((_DWORD *)this + 116) )
            {
              v76 = 1610612736;
            }
            a4[v37].Flags.Value = v76 | v77;
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 1u;
          v68 = v17;
          if ( *((_DWORD *)this + 116) == 1 )
          {
            v68 = 0x80000000;
          }
          v69 = v68 | a4[v37].Flags.Value & 0x7FFFFFFF;
          v70 = v17;
          a4[v37].Flags.Value = v69;
          v71 = v69 & 0xBFFFFFFF;
          if ( *((_DWORD *)this + 116) == (_DWORD)v17 )
          {
            v70 = 0x40000000;
          }
          a4[v37].Flags.Value = v70 | v71;
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0
          && *((_QWORD *)this + 237) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
        {
          *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) |= 4u;
          a4[v37].Flags.Value |= 0x2000000u;
          v78 = a4[v37].Flags.Value & 0x3FFFFFFF;
          a4[v37].Flags.Value = v78;
          if ( (*(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) & 2) != 0 )
          {
            a4[v37].Flags.Value = v78 | 0x20400000;
          }
        }
        *(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) ^= ((unsigned __int16)*(_DWORD *)(*((_QWORD *)v34 + 6) + 4LL) ^ (unsigned __int16)((_WORD)v67 << 6)) & 0x3C0;
      }
      if ( a6 && (*((_DWORD *)a6 + 1) & 8) != 0 )
      {
        a4[v37].Flags.Value |= 0x88000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x1800) != 0 )
      {
        a4[v37].Flags.Value |= 0x20100000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x400) != 0 )
      {
        a4[v37].Flags.Value |= 0x200000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x400000) != 0 )
      {
        *(&a4[v37].AllocationPriority + 1) |= 2u;
      }
      v34 = (struct DXGALLOCATION *)*((_QWORD *)v34 + 8);
    }
  }
LABEL_176:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)Size[0].pPrivateDriverData);
  return v29;
}
