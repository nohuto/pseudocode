/*
 * XREFs of ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProcessSectionAttributes@@YAJPEAXPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ProcessSysMemAttributes@@YAJPEAXIPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?VidMmCloseAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmInvalidateAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DXGDEVICE::CreateVidMmAllocations(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct _DXGK_ALLOCATIONINFO *a4,
        struct DXGALLOCATION *a5,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a6,
        unsigned __int8 a7)
{
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // ecx
  __int64 v9; // rsi
  BOOL v10; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  struct DXGALLOCATION *v13; // r13
  UINT v14; // eax
  struct _D3DKMT_CREATEALLOCATION *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rsi
  struct _DXGK_ALLOCATIONINFO *v18; // r15
  bool v19; // zf
  unsigned int Size; // r9d
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D Value; // r8d
  __int64 v22; // rcx
  int v23; // eax
  struct _D3DDDI_ALLOCATIONINFO2 *v24; // rdx
  __int64 v25; // rcx
  char v26; // di
  struct _D3DKMT_CREATEALLOCATION *v27; // rsi
  __int64 v28; // rcx
  PVOID v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rax
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v37; // r8d
  int v38; // edx
  struct VIDMM_MULTI_ALLOC **v39; // r15
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // rax
  __int64 v41; // rax
  const wchar_t *v42; // r9
  UINT v43; // edi
  struct DXGALLOCATION *v44; // r15
  __int64 v45; // rcx
  struct VIDMM_MULTI_GLOBAL_ALLOC *v46; // r8
  struct VIDMM_MULTI_ALLOC *v47; // r8
  __int64 v49; // rcx
  int v50; // ecx
  PVOID v51; // rsi
  SIZE_T v52; // r15
  __int64 v53; // rdi
  struct DXGPROCESS *Current; // rax
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // rdx
  PVOID v58; // rax
  int v59; // ecx
  __int64 v60; // rcx
  unsigned int v61; // r8d
  __int64 v62; // rcx
  int Resident; // eax
  const EVENT_DESCRIPTOR *v64; // rdx
  _DWORD *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rdi
  void *v70; // rax
  void *v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdi
  HANDLE hSection; // rcx
  __int64 v77; // r15
  NTSTATUS v78; // eax
  PVOID v79; // rcx
  struct _DXGK_ALLOCATIONINFO *v80; // rdx
  int v81; // eax
  __int64 v82; // rax
  __int64 v83; // rdx
  unsigned int v84; // ecx
  unsigned __int64 v85; // rdx
  void *v86; // rax
  _DWORD *v87; // rcx
  _DWORD *v88; // rcx
  PVOID *Object; // [rsp+28h] [rbp-B9h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-B1h]
  unsigned __int64 *v91; // [rsp+38h] [rbp-A9h]
  unsigned __int64 *v92; // [rsp+40h] [rbp-A1h]
  __int64 v93; // [rsp+48h] [rbp-99h]
  __int64 v94; // [rsp+50h] [rbp-91h]
  __int64 v95; // [rsp+58h] [rbp-89h]
  char v96; // [rsp+68h] [rbp-79h] BYREF
  char v97; // [rsp+69h] [rbp-78h]
  PVOID BaseAddress; // [rsp+70h] [rbp-71h]
  unsigned int v99; // [rsp+78h] [rbp-69h]
  int v100; // [rsp+7Ch] [rbp-65h]
  BOOL v101; // [rsp+80h] [rbp-61h]
  PVOID v102; // [rsp+88h] [rbp-59h]
  int v103; // [rsp+90h] [rbp-51h] BYREF
  UINT v104; // [rsp+94h] [rbp-4Dh]
  __int64 v105; // [rsp+98h] [rbp-49h] BYREF
  __int64 v106; // [rsp+A0h] [rbp-41h] BYREF
  PVOID v107; // [rsp+A8h] [rbp-39h] BYREF
  struct _DXGK_ALLOCATIONINFO *v108; // [rsp+B0h] [rbp-31h]
  struct VIDMM_PAGING_QUEUE *v109; // [rsp+B8h] [rbp-29h] BYREF
  unsigned __int64 v110; // [rsp+C0h] [rbp-21h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v111; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v112; // [rsp+D0h] [rbp-11h]
  unsigned __int64 v113[8]; // [rsp+D8h] [rbp-9h] BYREF
  struct _DXGK_ALLOCATIONINFO *v116; // [rsp+140h] [rbp+5Fh]
  unsigned __int8 v118; // [rsp+160h] [rbp+7Fh]

  v116 = a4;
  Flags = a2->Flags;
  if ( (*(_DWORD *)&Flags & 0x10000) != 0 && a6 )
  {
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 4097;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Can not create StandardAllocation from UserMode and Kernel simultaneously,                        "
       "     returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  v100 = 0;
  LODWORD(v9) = 0;
  v118 = 1;
  v10 = (*(_DWORD *)&Flags & 0x40000) == 0;
  v11 = *((_QWORD *)this + 2);
  if ( (*(_WORD *)&Flags & 0x400) != 0 )
  {
    v10 = 1;
  }
  v101 = v10;
  v12 = *(_QWORD *)(v11 + 16);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v12 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v12 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4112;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        4112LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    a4 = v116;
    LOBYTE(v10) = v101;
  }
  v13 = a5;
  v14 = 0;
  while ( 1 )
  {
    v15 = a2;
    v104 = v14;
    if ( v14 >= a2->NumAllocations )
    {
      break;
    }
    v16 = *((_QWORD *)v13 + 6);
    v105 = 0LL;
    v106 = 0LL;
    v17 = v14;
    v96 = v10;
    v18 = &a4[v14];
    v112 = v14;
    v19 = (*(_DWORD *)(v16 + 4) & 0x200F) == 0;
    v108 = v18;
    Size = v18->Size;
    v99 = Size;
    if ( !v19 )
    {
      v96 = 1;
    }
    if ( !*(_QWORD *)(v16 + 16) && (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4140;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAllocation->m_pAllocation->m_hDriverAllocation != NULL || pKMTCreateAllocation->Flags.NoKmdAccess",
        4140LL,
        0LL,
        0LL,
        0LL,
        0LL);
      Size = v99;
      v15 = a2;
    }
    Value = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v18->Flags.Value;
    if ( (*(_WORD *)&Value & 0x4000) != 0 )
    {
      v73 = 352LL * ((*((_DWORD *)v13 + 18) >> 12) & 0x3F);
      v74 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3240LL) + 16LL) + 3104LL);
      v75 = *(_QWORD *)(v74 + v73 + 40);
      if ( !*((_BYTE *)this + 1912) || !v75 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, *(_QWORD *)(v74 + v73 + 40));
        WdLogGlobalForLineNumber = 4160;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver asking for history buffer, but device history buffer creation is disabled, or adapter does not have pre"
           "cision data. Device=0x%I64x, PrecisionData=%I64X",
          (__int64)this,
          v75,
          0LL,
          0LL,
          0LL);
        goto LABEL_53;
      }
    }
    BaseAddress = 0LL;
    if ( a7 )
    {
      v49 = *(_QWORD *)(*((_QWORD *)v13 + 5) + 56LL);
      if ( v49 )
      {
        BaseAddress = *(PVOID *)(v49 + 192);
      }
      v50 = v100;
      if ( *(_BYTE *)&v15->Flags < 0 )
      {
        v50 = 1;
      }
      v100 = v50;
      goto LABEL_35;
    }
    v102 = 0LL;
    v99 = (Size + 4095) & 0xFFFFF000;
    v97 = 0;
    v22 = (unsigned int)a2->Flags;
    v23 = *(_DWORD *)&a2->Flags & 0x20;
    if ( (v22 & 0x10000) != 0 )
    {
      if ( v23 )
      {
        BaseAddress = a3[v17].hSection;
        v18->Flags.Value = *(_DWORD *)&Value | 0x10;
        if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v22, (__int64)a2) + 102) & 0x100) != 0 )
        {
          goto LABEL_137;
        }
      }
      else if ( (v22 & 0x20000) != 0 )
      {
        v77 = v17;
        v107 = 0LL;
        v78 = ObReferenceObjectByHandle(a3[v17].hSection, 0x20000u, MmSectionObjectType, 1, &v107, 0LL);
        v9 = v78;
        if ( v78 < 0 )
        {
          WdLogSingleEntry2(2LL, (__int64)a3[v77].hSection, v78);
          WdLogGlobalForLineNumber = 4199;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
            (__int64)a3[v77].hSection,
            v9,
            0LL,
            0LL,
            0LL);
          goto LABEL_62;
        }
        v18 = v108;
        v79 = v107;
        v80 = v108;
        v102 = v107;
        v108->Flags.Value |= 0x400000u;
        v81 = ProcessSectionAttributes(v79, v80);
        v9 = v81;
        if ( v81 < 0 )
        {
          WdLogSingleEntry2(2LL, (__int64)this, v81);
          WdLogGlobalForLineNumber = 4211;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to query section attributes. Device=0x%I64x, Status=%I64X",
            (__int64)this,
            v9,
            0LL,
            0LL,
            0LL);
LABEL_166:
          ObfDereferenceObject(v102);
          goto LABEL_62;
        }
        v82 = *((_QWORD *)v13 + 5);
        v17 = v112;
        BaseAddress = 0LL;
        v83 = *(_QWORD *)(v82 + 56);
        *(_DWORD *)(v83 + 12) |= 0x400u;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 5) + 56LL) + 192LL) = v102;
        *(_DWORD *)(v83 + 204) = v18->Alignment;
        *(_DWORD *)(v83 + 12) ^= ((unsigned __int16)*(_DWORD *)(v83 + 12) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v18->Flags.0 << 9)) & 0x800;
      }
    }
    else if ( v23 )
    {
      if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v22, (__int64)a2) + 102) & 0x100) != 0 )
      {
        hSection = a3[v17].hSection;
        v18->Flags.Value |= 0x10u;
        BaseAddress = hSection;
LABEL_137:
        *(_DWORD *)(*((_QWORD *)v13 + 6) + 4LL) |= 0x20000000u;
        goto LABEL_19;
      }
      v84 = v99;
      v85 = v18->Size;
      if ( v85 > v99 )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry2(2LL, v85, -1073741811LL);
        WdLogGlobalForLineNumber = 4260;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Overflow rounding allocation size 0x%I64x to next page boundary returning 0x%I64x",
          v18->Size,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_62;
      }
      v18->Size = v99;
      v86 = (void *)(*((__int64 (__fastcall **)(_QWORD, _QWORD))a6 + 4))(*((_QWORD *)a6 + 5), v84);
      BaseAddress = v86;
      if ( !v86 )
      {
        WdLogSingleEntry0(2LL);
        v41 = 4267LL;
        v42 = L"Cannot allocate memory allocation for existing sys mem.";
        goto LABEL_52;
      }
      a3[v17].hSection = v86;
    }
    else if ( (*(_BYTE *)&Value & 0x10) != 0 )
    {
      BaseAddress = a3[v17].hSection;
    }
    else if ( (*(_DWORD *)&Value & 0x400000) != 0 )
    {
      if ( a2->NumAllocations != 1
        || (*(_DWORD *)&Value & 0x2000000) == 0
        || !a6
        || (v40 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)a6 + 4)) == 0LL )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4286;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pKMTCreateAllocation->NumAllocations == 1) && (pDriverAllocations[i].Flags.DoDPrimary) && (pCreateStandardAll"
           "ocation != NULL) && (pCreateStandardAllocation->pfnAllocateSysMem != NULL)",
          4286LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v40 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)a6 + 4);
      }
      v102 = (PVOID)v40(*((_QWORD *)a6 + 5), v99);
      if ( !v102 )
      {
        WdLogSingleEntry0(2LL);
        v41 = 4292LL;
        v42 = L"Cannot create section object for DoD primary backing store.";
LABEL_52:
        WdLogGlobalForLineNumber = v41;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v42, v41, 0LL, 0LL, 0LL, 0LL);
LABEL_53:
        LODWORD(v9) = -1073741823;
        goto LABEL_62;
      }
      v97 = 1;
    }
LABEL_19:
    if ( a6 && (*(_DWORD *)a6 & 0x40) != 0 )
    {
      if ( !*((_QWORD *)a6 + 41) && !*((_QWORD *)a6 + 42) )
      {
        WdLogSingleEntry0(2LL);
        v41 = 4314LL;
        v42 = L"Section object or SystemMem is not supplied for a cross adapter allocation.";
        goto LABEL_52;
      }
      v69 = *(_QWORD *)(*((_QWORD *)v13 + 5) + 56LL);
      *(_DWORD *)(v69 + 12) ^= ((unsigned __int16)*(_DWORD *)(v69 + 12) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)a6 << 7)) & 0x800;
      v70 = (void *)*((_QWORD *)a6 + 42);
      if ( v70 )
      {
        v18->Flags.Value |= 0x10u;
        *(_DWORD *)(v69 + 12) |= 0x200u;
        BaseAddress = v70;
      }
      else
      {
        if ( !*((_QWORD *)a6 + 41) )
        {
          goto LABEL_20;
        }
        v18->Flags.Value |= 0x400000u;
        ObfReferenceObject(*((PVOID *)a6 + 41));
        v71 = (void *)*((_QWORD *)a6 + 41);
        *(_DWORD *)(v69 + 12) |= 0x400u;
        v102 = v71;
        v70 = (void *)*((_QWORD *)a6 + 41);
      }
      *(_QWORD *)(v69 + 192) = v70;
      *(_DWORD *)(v69 + 204) = *((_DWORD *)a6 + 98);
    }
LABEL_20:
    v24 = a3;
    if ( (a3[v17].Flags.Value & 4) != 0 )
    {
      v18->AllocationPriority = a3[v17].Priority;
    }
    else if ( !v18->AllocationPriority )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4358;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"KMD should set a non-zero initial priority for allocations.",
        4358LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v25 = *((_QWORD *)v13 + 5);
    v26 = 0;
    if ( v25 )
    {
      if ( (v18->Flags.Value & 0x100000) != 0 )
      {
        v26 = 1;
        if ( !*(_QWORD *)(*(_QWORD *)(v25 + 56) + 184LL) )
        {
          v51 = 0LL;
          v52 = 0LL;
          if ( (*(_DWORD *)&a2->Flags & 0x10000) != 0 && BaseAddress )
          {
            v51 = BaseAddress;
            v52 = a2->pStandardAllocation->ExistingHeapData.Size;
          }
          v53 = *(_QWORD *)(*((_QWORD *)this + 2) + 760LL);
          Current = DXGPROCESS::GetCurrent((__int64)a2, (__int64)v24);
          v55 = *((_DWORD *)Current + 102) >> 8;
          LOBYTE(v55) = BYTE1(*((_DWORD *)Current + 102)) & 1;
          v56 = (*(__int64 (__fastcall **)(__int64, PVOID, SIZE_T, __int64))(*(_QWORD *)(v53 + 8) + 1160LL))(
                  *(_QWORD *)(*((_QWORD *)v13 + 5) + 56LL) + 184LL,
                  v51,
                  v52,
                  v55);
          v9 = v56;
          if ( v56 < 0 )
          {
            WdLogSingleEntry1(2LL, v56);
            WdLogGlobalForLineNumber = 4393;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to create VIDMM_CROSSADAPTER_ALLOC, returning 0x%I64x",
              v9,
              0LL,
              0LL,
              0LL,
              0LL);
            if ( !v97 )
            {
              goto LABEL_62;
            }
            goto LABEL_166;
          }
          v18 = v108;
          v26 = 1;
        }
      }
    }
    v27 = a2;
    if ( (*(_DWORD *)&a2->Flags & 0x10020) == 0x10020 )
    {
      if ( (*((_BYTE *)this + 1917) & 1) == 0
        && (*((_DWORD *)DXGPROCESS::GetCurrent(65568LL, (__int64)v24) + 102) & 0x10) == 0 )
      {
        LODWORD(v9) = ProcessSysMemAttributes(BaseAddress, v99, v18);
        if ( (int)v9 < 0 )
        {
          goto LABEL_62;
        }
        v27 = a2;
      }
      if ( (*(_DWORD *)&v27->Flags & 2) != 0 )
      {
        v57 = *(_QWORD *)(*((_QWORD *)v13 + 5) + 56LL);
        v58 = BaseAddress;
        *(_DWORD *)(v57 + 12) |= 0x200u;
        v59 = *(_DWORD *)(v57 + 12);
        *(_QWORD *)(v57 + 192) = v58;
        *(_DWORD *)(v57 + 204) = v18->Alignment;
        *(_DWORD *)(v57 + 12) = v59 ^ ((unsigned __int16)v59 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v18->Flags.0 << 9)) & 0x800;
      }
    }
    if ( BaseAddress )
    {
      if ( (*(_DWORD *)&v27->Flags & 0x80u) != 0 )
      {
        v66 = *((_QWORD *)v13 + 6);
        v100 = 1;
        *(_DWORD *)(v66 + 4) |= 0x8000000u;
        v67 = *((_QWORD *)v13 + 5);
        if ( v67 )
        {
          v68 = *(_QWORD *)(v67 + 56);
          if ( v68 )
          {
            *(_DWORD *)(v68 + 12) |= 0x1000u;
          }
        }
      }
    }
    if ( v26 )
    {
      v28 = *(_QWORD *)(*((_QWORD *)v13 + 5) + 56LL) + 184LL;
    }
    else
    {
      v28 = 0LL;
    }
    v29 = v102;
    LODWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, struct _DXGK_ALLOCATIONINFO *, _QWORD, PVOID, PVOID, __int64, __int64 *, char *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 112LL))(
                    *((_QWORD *)this + 99),
                    v18,
                    *((_QWORD *)v13 + 6),
                    v102,
                    BaseAddress,
                    v28,
                    &v105,
                    &v96);
    if ( !v118 || (v118 = 1, !v96) )
    {
      v118 = 0;
    }
    if ( v97 )
    {
      ObfDereferenceObject(v29);
    }
    if ( (int)v9 < 0 )
    {
      goto LABEL_62;
    }
    v31 = v105;
    if ( !v105 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4462;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmMultiGlobalAlloc", 4462LL, 0LL, 0LL, 0LL, 0LL);
      v31 = v105;
    }
    *(_QWORD *)(*((_QWORD *)v13 + 6) + 8LL) = v31;
    if ( a6 )
    {
      switch ( *((_DWORD *)a6 + 4) )
      {
        case 1:
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            break;
          }
          v64 = (const EVENT_DESCRIPTOR *)&EventCddStandardAllocationSharedPrimarySurface;
          goto LABEL_115;
        case 2:
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v88 = (_DWORD *)*((_QWORD *)a6 + 3);
            LODWORD(v93) = v88[3];
            LODWORD(v92) = v88[2];
            LODWORD(v91) = v88[1];
            LODWORD(HandleInformation) = *v88;
            LODWORD(Object) = *(_DWORD *)a6;
            McTemplateK0pqqqqq_EtwWriteTransfer(
              (__int64)v88,
              &EventCddStandardAllocationShadowSurface,
              v30,
              *((_QWORD *)v13 + 6),
              Object,
              HandleInformation,
              v91,
              v92,
              v93);
          }
          break;
        case 3:
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v87 = (_DWORD *)*((_QWORD *)a6 + 3);
            LODWORD(v92) = v87[2];
            LODWORD(v91) = v87[1];
            LODWORD(HandleInformation) = *v87;
            LODWORD(Object) = *(_DWORD *)a6;
            McTemplateK0pqtqq_EtwWriteTransfer(
              (__int64)v87,
              &EventCddStandardAllocationStagingSurface,
              v30,
              *((_QWORD *)v13 + 6),
              Object,
              HandleInformation,
              v91,
              v92);
          }
          break;
        default:
          if ( *((_DWORD *)a6 + 4) == 4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v64 = (const EVENT_DESCRIPTOR *)&EventCddStandardAllocationGdiSurface;
LABEL_115:
            v65 = (_DWORD *)*((_QWORD *)a6 + 3);
            LODWORD(v95) = v65[5];
            LODWORD(v94) = v65[4];
            LODWORD(v93) = v65[3];
            LODWORD(v92) = v65[2];
            LODWORD(v91) = v65[1];
            LODWORD(HandleInformation) = *v65;
            LODWORD(Object) = *(_DWORD *)a6;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (__int64)v65,
              v64,
              v30,
              *((_QWORD *)v13 + 6),
              Object,
              HandleInformation,
              v91,
              v92,
              v93,
              v94,
              v95);
          }
          break;
      }
    }
LABEL_35:
    v32 = *((_QWORD *)this + 2);
    v33 = *((_QWORD *)v13 + 6);
    v103 = 0;
    LOBYTE(HandleInformation) = v100 != 0;
    LODWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, PVOID, POBJECT_HANDLE_INFORMATION, struct DXGALLOCATION *, __int64 *, int *, char *))(*(_QWORD *)(*(_QWORD *)(v32 + 760) + 8LL) + 128LL))(
                    *(_QWORD *)(v32 + 768),
                    *((_QWORD *)this + 99),
                    *(_QWORD *)(v33 + 8),
                    v18->MaximumRenamingListLength,
                    BaseAddress,
                    HandleInformation,
                    v13,
                    &v106,
                    &v103,
                    &v96);
    if ( !v118 || (v118 = 1, !v96) )
    {
      v118 = 0;
    }
    v34 = v103 & 0x3F;
    *((_DWORD *)v13 + 18) = (v34 << 12) | *((_DWORD *)v13 + 18) & 0xFFFC0FFF;
    *(_DWORD *)(*((_QWORD *)v13 + 6) + 4LL) = (v34 << 21) | *(_DWORD *)(*((_QWORD *)v13 + 6) + 4LL) & 0xF81FFFFF;
    if ( (int)v9 < 0 )
    {
      goto LABEL_62;
    }
    v35 = v106;
    if ( !v106 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4567;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmMultiAlloc", 4567LL, 0LL, 0LL, 0LL, 0LL);
      v35 = v106;
    }
    *((_QWORD *)v13 + 3) = v35;
    v36 = *((_QWORD *)v13 + 6);
    v37 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v18->Flags.Value;
    v38 = *(_DWORD *)(v36 + 4);
    if ( (*(_WORD *)&v37 & 0x100) != 0 )
    {
      *(_DWORD *)(v36 + 4) = v38 | 8;
    }
    else if ( (*(_DWORD *)&v37 & 0x20200) == 0 && (v38 & 0x20) == 0 && (v38 & 0x4000) == 0 )
    {
      v39 = (struct VIDMM_MULTI_ALLOC **)((char *)v13 + 24);
      goto LABEL_44;
    }
    if ( (v18->Flags.Value & 0x200) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)v13 + 6) + 4LL) |= 0x20u;
    }
    if ( (v18->Flags.Value & 0x20000) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)v13 + 6) + 4LL) |= 0x4000u;
    }
    LODWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                            + 208LL))(
                    *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                    *((_QWORD *)v13 + 3),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
    if ( (int)v9 < 0 )
    {
      goto LABEL_62;
    }
    v72 = *((_QWORD *)v13 + 6);
    v39 = (struct VIDMM_MULTI_ALLOC **)((char *)v13 + 24);
    *((_DWORD *)v13 + 18) |= 0x800u;
    if ( (*(_DWORD *)(v72 + 4) & 0x4000) != 0 )
    {
      VIDMM_EXPORT::VidMmUnpinAllocation(
        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
        *v39);
      *((_DWORD *)v13 + 18) &= ~0x800u;
    }
LABEL_44:
    if ( (*((_BYTE *)this + 1919)
       || *((_DWORD *)this + 116) == 2 && *(int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3116LL) >= 2000)
      && a6
      && *((_DWORD *)a6 + 4) == 2 )
    {
      v60 = *((_QWORD *)this + 2);
      v61 = *((_DWORD *)v13 + 18);
      v109 = 0LL;
      v111 = 0LL;
      VIDMM_EXPORT::VidMmGetDevicePagingQueue(
        *(VIDMM_EXPORT **)(v60 + 760),
        *((struct VIDMM_DEVICE **)this + 99),
        (v61 >> 12) & 0x3F,
        &v109,
        &v111);
      v62 = *((_QWORD *)this + 2);
      v110 = 0LL;
      v113[0] = 0LL;
      Resident = VIDMM_EXPORT::VidMmMakeResident(
                   *(VIDMM_EXPORT **)(v62 + 760),
                   *(struct VIDMM_GLOBAL **)(v62 + 768),
                   v109,
                   v39,
                   1u,
                   3u,
                   &v110,
                   v113);
      v9 = Resident;
      if ( Resident < 0 )
      {
        WdLogSingleEntry1(2LL, Resident);
        WdLogGlobalForLineNumber = 4656;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to make shadow allocation resident. Status = 0x%I64x",
          v9,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_62;
      }
      if ( Resident == 259 )
      {
        VIDMM_EXPORT::VidMmWaitForFences(
          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
          &v111,
          &v110);
        LODWORD(v9) = 0;
      }
    }
    v13 = (struct DXGALLOCATION *)*((_QWORD *)v13 + 8);
    v14 = v104 + 1;
    LOBYTE(v10) = v101;
    a4 = v116;
  }
  if ( (int)v9 >= 0 )
  {
    a2->Flags = (D3DKMT_CREATEALLOCATIONFLAGS)((v118 << 14) | *(_DWORD *)&a2->Flags & 0xFFFFBFFF);
    return (unsigned int)v9;
  }
LABEL_62:
  v43 = 0;
  if ( a2->NumAllocations )
  {
    v44 = a5;
    do
    {
      if ( (*((_DWORD *)v44 + 18) & 0x800) != 0 )
      {
        VIDMM_EXPORT::VidMmUnpinAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
          *((struct VIDMM_MULTI_ALLOC **)v44 + 3));
        *((_DWORD *)v44 + 18) &= ~0x800u;
      }
      v45 = *((_QWORD *)v44 + 6);
      v46 = *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v45 + 8);
      if ( v46
        && !a7
        && (!*((_DWORD *)this + 116) && (*(_DWORD *)(v45 + 4) & 1) != 0 || (*(_DWORD *)(v45 + 4) & 2) != 0) )
      {
        VIDMM_EXPORT::VidMmInvalidateAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
          v46);
        *(_DWORD *)(*((_QWORD *)v44 + 6) + 4LL) |= 0x10u;
      }
      v47 = (struct VIDMM_MULTI_ALLOC *)*((_QWORD *)v44 + 3);
      if ( v47 )
      {
        VIDMM_EXPORT::VidMmCloseAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
          v47,
          0LL,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
        *((_QWORD *)v44 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation((DXGPROCESS **)this, v44);
      }
      if ( !a7 )
      {
        DXGDEVICE::DestroyAdapterAllocation((DXGPROCESS **)this, *((struct DXGADAPTERALLOCATION **)v44 + 6));
      }
      v44 = (struct DXGALLOCATION *)*((_QWORD *)v44 + 8);
      ++v43;
    }
    while ( v43 < a2->NumAllocations );
  }
  return (unsigned int)v9;
}
