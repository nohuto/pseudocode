/*
 * XREFs of ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0CVirtualAddressAllocator@@QEAA@XZ
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_PROCESS_ADAPTER_INFO_PAGED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?UmdManagesResidency@DXGPROCESS@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCbPrintfW
 */

struct VIDMM_PROCESS_ADAPTER_INFO *__fastcall VIDMM_PROCESS::InitializeProcessAdapterInfo(
        struct VIDMM_PARTITION **this,
        struct VIDMM_GLOBAL *a2)
{
  NTSTATUS v4; // r15d
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  bool v10; // cf
  SIZE_T v11; // rax
  char *v12; // rax
  char *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  const wchar_t *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  VIDMM_PROCESS_ADAPTER_INFO_PAGED *v22; // rax
  VIDMM_PROCESS_ADAPTER_INFO_PAGED *v23; // rax
  unsigned __int16 v24; // r14
  __int64 v25; // r12
  unsigned __int64 v26; // rbp
  __int64 v27; // rax
  SIZE_T v28; // rax
  char *v29; // rax
  char *v30; // rbp
  unsigned int i; // edx
  __int64 v32; // rax
  __int64 v33; // rax
  CVirtualAddressAllocator *v34; // rax
  CVirtualAddressAllocator *v35; // rax
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v36; // r14d
  wchar_t *v37; // r12
  unsigned int v38; // ebp
  _QWORD *v39; // r15
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v41; // rcx
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax
  const wchar_t *v46; // r9
  __int64 v47; // rdx
  CVirtualAddressAllocator *v48; // rcx
  int v49; // eax
  unsigned int v50; // eax
  _QWORD *v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rax
  __int64 v54; // rcx
  DXGPROCESS *v55; // rcx
  struct VIDMM_GLOBAL **v56; // rdx
  struct VIDMM_GLOBAL *v57; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  PPCW_DATA Data; // [rsp+20h] [rbp-98h]
  __int64 v62; // [rsp+28h] [rbp-90h]
  __int64 v63; // [rsp+30h] [rbp-88h]
  _QWORD *v64; // [rsp+50h] [rbp-68h]
  _PCW_DATA v65; // [rsp+58h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-50h] BYREF
  _QWORD *v67; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v68; // [rsp+D8h] [rbp+20h]
  unsigned __int64 v69; // [rsp+D8h] [rbp+20h]

  v4 = 0;
  v5 = operator new(0xC0uLL, 0x33316956u, POOL_FLAG_NON_PAGED);
  v6 = v5;
  if ( v5 )
  {
    v5[13] = 0LL;
    v5[14] = 0LL;
    v5[15] = 0LL;
    v5[16] = 0LL;
    *((_DWORD *)v5 + 34) = 0;
    v5[18] = 0LL;
    v5[19] = 0LL;
    *((_DWORD *)v5 + 40) = 0;
    *((_DWORD *)v5 + 41) = 1;
    *((_DWORD *)v5 + 42) = 54;
    *((_DWORD *)v5 + 44) = 33685504;
    *((_BYTE *)v5 + 180) = 0;
    v5[4] = 0LL;
    v7 = v5 + 11;
    v6[9] = 0LL;
    v6[10] = 0LL;
    v7[1] = v7;
    *v7 = v7;
    v8 = *((unsigned int *)a2 + 1738);
    v9 = 304 * v8;
    if ( !is_mul_ok(v8, 0x130uLL) )
    {
      v9 = -1LL;
    }
    v10 = __CFADD__(v9, 8LL);
    v11 = v9 + 8;
    if ( v10 )
    {
      v11 = -1LL;
    }
    v12 = (char *)operator new[](v11, 0x61316956u, POOL_FLAG_PAGED);
    if ( v12 )
    {
      v13 = v12 + 8;
      *(_QWORD *)v12 = v8;
      `vector constructor iterator'(
        v12 + 8,
        304LL,
        (unsigned int)v8,
        (void (__fastcall *)(char *))VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO::VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO);
    }
    else
    {
      v13 = 0LL;
    }
    v67 = v6 + 1;
    v6[1] = v13;
    if ( !v13 )
    {
      _InterlockedAdd(&dword_14008C7D4, 1u);
      WdLogSingleEntry0(6LL);
      v16 = 874LL;
LABEL_11:
      v17 = L"Couldn't allocate memory for commitment info.";
LABEL_12:
      v18 = 262145LL;
LABEL_13:
      WdLogGlobalForLineNumber = v16;
      DxgkLogInternalTriageEvent(v14, v18, v15, (__int64)v17, v16, 0LL, 0LL, 0LL);
LABEL_56:
      v48 = (CVirtualAddressAllocator *)v6[3];
      if ( v48 )
      {
        CVirtualAddressAllocator::DestroyVaAllocator(v48);
      }
      VIDMM_PROCESS_ADAPTER_INFO::`scalar deleting destructor'((VIDMM_PROCESS_ADAPTER_INFO *)v6, v19, v20, v21);
      return 0LL;
    }
    v22 = (VIDMM_PROCESS_ADAPTER_INFO_PAGED *)operator new(0x6D8uLL, 0x33316956u, POOL_FLAG_PAGED);
    if ( v22 )
    {
      v23 = VIDMM_PROCESS_ADAPTER_INFO_PAGED::VIDMM_PROCESS_ADAPTER_INFO_PAGED(v22);
    }
    else
    {
      v23 = 0LL;
    }
    v64 = v6 + 23;
    v6[23] = v23;
    if ( !v23 )
    {
      _InterlockedAdd(&dword_14008C7D0, 1u);
      WdLogSingleEntry0(6LL);
      v16 = 882LL;
      v17 = L"Couldn't allocate memory for paged adapter info.";
      goto LABEL_12;
    }
    v24 = 0;
    if ( *((_DWORD *)a2 + 1738) )
    {
      while ( 1 )
      {
        v25 = *(_QWORD *)(*((_QWORD *)a2 + 5041) + 8LL * v24);
        v26 = *(unsigned int *)(v25 + 148);
        v27 = 184 * v26;
        v68 = v26;
        if ( !is_mul_ok(v26, 0xB8uLL) )
        {
          v27 = -1LL;
        }
        v10 = __CFADD__(v27, 8LL);
        v28 = v27 + 8;
        if ( v10 )
        {
          v28 = -1LL;
        }
        v29 = (char *)operator new[](v28, 0x34316956u, POOL_FLAG_PAGED);
        if ( !v29 )
        {
          break;
        }
        *(_QWORD *)v29 = v26;
        v30 = v29 + 8;
        `vector constructor iterator'(
          v29 + 8,
          184LL,
          v68,
          (void (__fastcall *)(char *))VIDMM_PROCESS_COMMITMENT_INFO::VIDMM_PROCESS_COMMITMENT_INFO);
        if ( !v30 )
        {
          break;
        }
        for ( i = 0; i < *(_DWORD *)(v25 + 148); *(_QWORD *)&v30[184 * v32] = this )
        {
          v32 = i++;
        }
        v33 = v24++;
        *(_QWORD *)(304 * v33 + *v67) = v30;
        if ( (unsigned int)v24 >= *((_DWORD *)a2 + 1738) )
        {
          goto LABEL_29;
        }
      }
      _InterlockedAdd(&dword_14008C7D4, 1u);
      WdLogSingleEntry0(6LL);
      v16 = 896LL;
      goto LABEL_11;
    }
LABEL_29:
    if ( (*((_BYTE *)a2 + 41080) & 0x10) != 0 && ((_DWORD)this[17] & 2) == 0 )
    {
      v34 = (CVirtualAddressAllocator *)operator new(0xA0uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v34 )
      {
        v35 = CVirtualAddressAllocator::CVirtualAddressAllocator(v34);
      }
      else
      {
        v35 = 0LL;
      }
      v6[3] = v35;
      if ( !v35 )
      {
        WdLogSingleEntry0(1LL);
        v16 = 917LL;
        v17 = L"Failed to allocate CVirtualAddressAllocator";
LABEL_37:
        v18 = 0x40000LL;
        goto LABEL_13;
      }
      if ( CVirtualAddressAllocator::InitializeVaAllocator(
             v35,
             1LL << *((_DWORD *)a2 + 10264),
             *((_DWORD *)a2 + 10289),
             a2,
             (struct VIDMM_PROCESS *)this) < 0 )
      {
        WdLogSingleEntry0(1LL);
        v16 = 929LL;
        v17 = L"Failed to initialize CVirtualAddressAllocator";
        goto LABEL_37;
      }
    }
    v36 = D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL;
    v37 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    if ( !v37 )
    {
      _InterlockedAdd(&dword_14008C92C, 1u);
      WdLogSingleEntry0(6LL);
      v16 = 938LL;
      v17 = L"Failed to create name string for GpuPerformanceCounterSetProcessMemory";
      goto LABEL_12;
    }
    v38 = 0;
    if ( *((_DWORD *)a2 + 1738) )
    {
      while ( 1 )
      {
        v69 = 304LL * (unsigned __int16)v38 + *v67 + 8LL;
        *(_QWORD *)(v69 + 16) = v6;
        v39 = (_QWORD *)(v69 + 24);
        do
        {
          if ( g_Feature_IntelligentCarveout )
          {
            SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(a2, v38, v36, this[45]);
          }
          else
          {
            SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(a2, v38, v36, this[42]);
          }
          ++v36;
          *v39++ = *((_QWORD *)SegmentGroupState + 4);
        }
        while ( v36 < 2 );
        v41 = *((_QWORD *)a2 + 3);
        v42 = *((unsigned int *)this + 6);
        DestinationString = 0LL;
        LODWORD(v63) = v38;
        LODWORD(v62) = *(_DWORD *)(v41 + 412);
        LODWORD(Data) = *(_DWORD *)(v41 + 416);
        v36 = D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL;
        v4 = RtlStringCbPrintfW(v37, 0x208uLL, L"pid_%u_luid_0x%08X_0x%08X_phys_%u", v42, Data, v62, v63);
        if ( v4 < 0 )
        {
          break;
        }
        RtlInitUnicodeString(&DestinationString, v37);
        v65.Data = (const void *)v69;
        v65.Size = 296;
        v4 = PcwCreateInstance(
               (PPCW_INSTANCE *)(v69 + 248),
               GpuPerformanceCounterSetProcessMemory,
               &DestinationString,
               1u,
               &v65);
        if ( v4 < 0 )
        {
          _InterlockedAdd(&dword_14008C92C, 1u);
          WdLogSingleEntry0(6LL);
          v45 = 980LL;
          v46 = L"Failed to create GpuPerformanceCounterSetProcessMemory";
          v47 = 262145LL;
          goto LABEL_54;
        }
        if ( ++v38 >= *((_DWORD *)a2 + 1738) )
        {
          goto LABEL_55;
        }
      }
      WdLogSingleEntry0(1LL);
      v45 = 972LL;
      v46 = L"Failed to create name string for GpuPerformanceCounterSetProcessMemory";
      v47 = 0x40000LL;
LABEL_54:
      WdLogGlobalForLineNumber = v45;
      DxgkLogInternalTriageEvent(v43, v47, v44, (__int64)v46, v45, 0LL, 0LL, 0LL);
    }
LABEL_55:
    operator delete(v37);
    if ( v4 < 0 )
    {
      goto LABEL_56;
    }
    v49 = *(_DWORD *)(*v64 + 24LL);
    if ( dword_14008C418 )
    {
      v50 = v49 & 0xFFFFFFFE;
    }
    else
    {
      v50 = v49 | 1;
    }
    *(_DWORD *)(*v64 + 24LL) = v50 | 6;
    if ( (VIDMM_GLOBAL::_Config & 4) != 0
      && DXGPROCESS::GetCurrent()
      && (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0 )
    {
      *(_DWORD *)(*v64 + 36LL) = 1;
    }
    *v6 = a2;
    *((_DWORD *)v6 + 34) = 1;
    v6[2] = this;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)&DestinationString,
      (struct _KTHREAD **)a2 + 5154);
    v51 = (_QWORD *)((char *)a2 + 41280);
    v52 = *((_QWORD *)a2 + 5160);
    v53 = v6 + 5;
    if ( *(struct VIDMM_GLOBAL **)(v52 + 8) == (struct VIDMM_GLOBAL *)((char *)a2 + 41280) )
    {
      *v53 = v52;
      v6[6] = v51;
      *(_QWORD *)(v52 + 8) = v53;
      *v51 = v53;
      v54 = *((_QWORD *)a2 + 5655);
      *((_QWORD *)a2 + 5655) = v54 + 1;
      v6[13] = v54;
      if ( !(unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_72;
      }
      v55 = *(DXGPROCESS **)(v6[2] + 72LL);
      if ( !v55 || !DXGPROCESS::UmdManagesResidency(v55) )
      {
        goto LABEL_72;
      }
      v56 = (struct VIDMM_GLOBAL **)*((_QWORD *)a2 + 5022);
      v57 = (struct VIDMM_GLOBAL *)(v6 + 7);
      if ( *v56 == (struct VIDMM_GLOBAL *)((char *)a2 + 40168) )
      {
        *(_QWORD *)v57 = (char *)a2 + 40168;
        v6[8] = v56;
        *v56 = v57;
        *((_QWORD *)a2 + 5022) = v57;
LABEL_72:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&DestinationString);
        VIDMM_GLOBAL::RequestNewBudget(a2, 1);
        return (struct VIDMM_PROCESS_ADAPTER_INFO *)v6;
      }
    }
    __fastfail(3u);
  }
  _InterlockedAdd(&dword_14008C7CC, 1u);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 866;
  DxgkLogInternalTriageEvent(
    v59,
    262145LL,
    v60,
    (__int64)L"Couldn't allocate memory for adapter info.",
    866LL,
    0LL,
    0LL,
    0LL);
  return 0LL;
}
