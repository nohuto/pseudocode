/*
 * XREFs of ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEBU_MDL@@_N3@Z
 * Callers:
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N3@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqpqxqp_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::MapVideoApertureSegment(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        LARGE_INTEGER a4,
        SIZE_T a5,
        unsigned __int64 a6,
        PMDL MemoryDescriptorList,
        bool a8,
        int a9)
{
  PVOID MappedSystemVa; // r12
  int v10; // ebx
  PMDL v11; // r15
  unsigned int v14; // r14d
  SIZE_T v15; // r13
  struct VIDMM_GLOBAL_ALLOC *v16; // r8
  D3DGPU_VIRTUAL_ADDRESS v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rax
  SIZE_T v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 LogicalAddress; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // r8
  SIZE_T v27; // rdx
  PVOID v28; // rax
  ULONG BugCheckOnFailure[2]; // [rsp+28h] [rbp-E0h]
  ULONG BugCheckOnFailurea[2]; // [rsp+28h] [rbp-E0h]
  unsigned __int64 *v31; // [rsp+38h] [rbp-D0h]
  __int64 v32; // [rsp+48h] [rbp-C0h]
  struct _LIST_ENTRY v33; // [rsp+58h] [rbp-B0h] BYREF
  char *v34; // [rsp+68h] [rbp-A0h] BYREF
  char v35; // [rsp+70h] [rbp-98h]
  struct _DXGKARG_BUILDPAGINGBUFFER v36; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v37; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v38; // [rsp+208h] [rbp+100h]
  LARGE_INTEGER v39; // [rsp+210h] [rbp+108h]

  v39 = a4;
  v38 = a3;
  MappedSystemVa = 0LL;
  v10 = (unsigned __int8)a9;
  v11 = MemoryDescriptorList;
  v14 = (*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F;
  v33 = 0LL;
  if ( !(_BYTE)a9 && (**((_DWORD **)a2 + 49) & 0x2000) != 0 )
  {
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      v28 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
      a4.LowPart = v39.LowPart;
      MappedSystemVa = v28;
      a3 = v38;
    }
  }
  v15 = a5;
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    BugCheckOnFailure[0] = v14;
    McTemplateK0pqpqxqp_EtwWriteTransfer(
      (__int64)this,
      &MapApertureStart,
      a3,
      *((_QWORD *)this + 3),
      *(_QWORD *)BugCheckOnFailure,
      a2,
      a3,
      a5,
      a4.LowPart,
      MappedSystemVa,
      v33.Flink,
      v33.Blink);
  }
  if ( (*((_BYTE *)this + 41081) & 4) != 0 )
  {
    v33.Blink = &v33;
    v33.Flink = &v33;
    VIDMM_GLOBAL::BeginVirtualCopyExclusiveAccess(this, &v33);
  }
  memset(&v36, 0, sizeof(v36));
  VIDMM_GLOBAL::SetupForBuildPagingBuffer(this, v14, v16, &v36);
  a9 = v10;
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, v14, a2, &v36);
    v17 = 0LL;
    if ( *((_QWORD *)a2 + 6) && (**((_DWORD **)a2 + 49) & 0x10000000) == 0 && (*((_DWORD *)a2 + 8) & 4) == 0 )
    {
      v35 = 0;
      v34 = (char *)a2 + 136;
      if ( a2 == (struct VIDMM_GLOBAL_ALLOC *)-136LL )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 622;
        DxgkLogInternalTriageEvent(622LL, 262146LL, v18, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
      }
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v34);
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 32LL) - 32LL) + 24LL) + 616LL);
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v34);
    }
    if ( (*((_BYTE *)this + 41081) & 8) != 0 )
    {
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 46), 0LL);
      v25 = *((_QWORD *)a2 + 49);
      v26 = LogicalAddress;
      v36.Operation = DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_FILL;
      v27 = *(_QWORD *)(v25 + 48);
      v36.Fill.FillPattern = v38;
      v36.Transfer.Source.SegmentAddress = v39;
      v36.Fill.FillSize = v27;
      LODWORD(LogicalAddress) = v11->ByteCount >> 12;
      v36.UpdateContextAllocation.ContextAllocation = v17;
      v36.MapApertureSegment.OffsetInPages = v15;
      v36.TransferVirtual.DestinationPageTable = a8 | (unsigned __int64)(v36.Transfer.Flags.Value & 0xFFFFFFFE);
      v36.UpdatePageTable.AllocationOffsetInBytes = (UINT64)MappedSystemVa;
      v36.UnmapApertureSegment.DummyPage.QuadPart = (unsigned int)LogicalAddress;
      if ( v26 )
      {
        v36.Transfer.Destination.SegmentAddress.QuadPart = v26 >> 12;
        v36.UnmapApertureSegment.DummyPage.HighPart = 1;
      }
      else
      {
        v36.Transfer.Destination.SegmentAddress.QuadPart = (LONGLONG)&v11[1];
      }
    }
    else
    {
      v19 = *((_QWORD *)a2 + 49);
      v36.Operation = DXGK_OPERATION_MAP_APERTURE_SEGMENT;
      v20 = *(_QWORD *)(v19 + 48);
      v36.Fill.FillPattern = v38;
      v36.Transfer.Source.SegmentAddress = v39;
      v36.Fill.FillSize = v20;
      v36.UpdateContextAllocation.ContextAllocation = v17;
      v36.Transfer.Destination.SegmentAddress.QuadPart = a8 | (unsigned __int64)(v36.Transfer.Destination.SegmentAddress.LowPart & 0xFFFFFFFE);
      v36.MapApertureSegment.OffsetInPages = v15;
      v36.UnmapApertureSegment.DummyPage.QuadPart = (LONGLONG)v11;
    }
    v21 = ADAPTER_RENDER::DdiBuildPagingBuffer(*((ADAPTER_RENDER **)this + 2), &v36);
    v37 = 0LL;
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v14, a2, &v36, v21, a9, &v37, 0LL);
  }
  while ( v21 == -1071775743 );
  if ( (*((_BYTE *)this + 41081) & 4) != 0 )
  {
    VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess(this, &v33, v23);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    LODWORD(v32) = v39.LowPart;
    LODWORD(v31) = v38;
    BugCheckOnFailurea[0] = v14;
    McTemplateK0pqpqxqp_EtwWriteTransfer(
      v22,
      &MapApertureStop,
      v23,
      *((_QWORD *)this + 3),
      *(_QWORD *)BugCheckOnFailurea,
      a2,
      v31,
      v15,
      v32,
      MappedSystemVa);
  }
}
