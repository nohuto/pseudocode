/*
 * XREFs of ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     DpiFdoCreateSysMmAdapter
 * Callees:
 *     ??$SmmInitializeSpinLock@$00@@YAXPEAU?$SYSMM_SPINLOCK@$00@@@Z
 *     ??0DXGK_LOG@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmInitializeIommu@@YAJPEAUSYSMM_IOMMU@@PEBUSYSMM_ADAPTER_CREATE_PARAMS@@@Z
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     SmmCreateHardwareReservedRanges
 *     SmmInitializeDmaDevices
 */

__int64 __fastcall SysMmCreateAdapter(
        struct _DEVICE_OBJECT *a1,
        struct _DEVICE_OBJECT *const *a2,
        unsigned int a3,
        const struct _DXGK_PHYSICAL_MEMORY_RANGE *a4,
        unsigned int a5,
        unsigned int a6,
        struct SYSMM_ADAPTER_CREATE_PARAMS *a7,
        struct SYSMM_ADAPTER **a8)
{
  __int64 v8; // rbx
  __int64 v10; // rbp
  char v12; // r12
  unsigned __int64 v13; // rsi
  PVOID v14; // rax
  __int64 v15; // rdi
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  int HardwareReservedRanges; // ebx
  PVOID Pool2; // rax
  unsigned int v22; // ebx
  __int64 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // rax
  const wchar_t *v26; // r9
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  unsigned __int64 v35; // r14
  int LogicalAllocator; // eax
  unsigned int v37; // ebp
  struct SYSMM_LOGICAL_BLOCK **v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  int LogicalAddressAt; // eax
  int v42; // eax
  __int128 SystemInformation; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v45; // [rsp+70h] [rbp-48h]

  v8 = 0LL;
  v10 = a3;
  v12 = 1;
  if ( a3 )
  {
    do
    {
      v13 = *((_QWORD *)a7 + 3 * v8);
      v45 = 0LL;
      SystemInformation = 0LL;
      if ( ZwQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL) < 0 || v13 < v45 )
      {
        if ( (*((_DWORD *)a7 + 6 * v8 + 4) & 4) == 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 502;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Highest address is not visible and DmaRemappingSupported is false",
            502LL,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225473LL;
        }
        v12 = 0;
        if ( (dword_14016B780 & 0x100) != 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 513;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Highest address is not visible and IdentityMappedPassthrough is true",
            513LL,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225659LL;
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < (unsigned int)v10 );
  }
  v14 = operator new(0x180uLL, 0x30737844u, POOL_FLAG_NON_PAGED);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    _InterlockedIncrement(&dword_14016B7D8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 528;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate SYSMM_ADAPTER",
      528LL,
      0LL,
      0LL,
      0LL,
      0LL);
    HardwareReservedRanges = -1073741801;
    goto LABEL_75;
  }
  memset(v14, 0, 0x180uLL);
  DXGK_LOG::DXGK_LOG((DXGK_LOG *)(v15 + 256));
  *(_DWORD *)(v15 + 16) = a6;
  *(_QWORD *)v15 = a1;
  *(_QWORD *)(v15 + 360) = 0LL;
  *(_DWORD *)(v15 + 24) = v10;
  *(_QWORD *)(v15 + 8) = *(_QWORD *)a7;
  *(_DWORD *)(v15 + 20) = 0;
  v16 = *((_DWORD *)a7 + 3) & 1;
  *(_DWORD *)(v15 + 20) = v16;
  v17 = *((_DWORD *)a7 + 3) & 2;
  *(_QWORD *)(v15 + 352) = 0LL;
  *(_QWORD *)(v15 + 368) = 0LL;
  *(_DWORD *)(v15 + 20) = v16 | v17;
  *(_DWORD *)(v15 + 28) = 0;
  SmmInitializeSpinLock<1>((_DWORD *)(v15 + 32));
  *(_QWORD *)(v15 + 48) = v15 + 40;
  *(_QWORD *)(v15 + 40) = v15 + 40;
  HardwareReservedRanges = SmmInitializeIommu((struct SYSMM_IOMMU *)(v15 + 64), a7);
  if ( HardwareReservedRanges >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48 * v10, '7sxD');
    *(_QWORD *)(v15 + 360) = Pool2;
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_14016B7D8);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 557;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate SYSMM_PHYSICAL_ADAPTER array",
        557LL,
        0LL,
        0LL,
        0LL,
        0LL);
      HardwareReservedRanges = -1073741801;
      goto LABEL_73;
    }
    v22 = 0;
    if ( (_DWORD)v10 )
    {
      while ( 1 )
      {
        v23 = *(_QWORD *)(v15 + 360);
        *(struct _DEVICE_OBJECT **)(v23 + 48LL * v22 + 40) = a2[v22];
        if ( (*((_BYTE *)a7 + 24 * v22 + 12) & 1) != (*(_BYTE *)(v15 + 20) & 1)
          || ((*((_DWORD *)a7 + 6 * v22 + 3) & 2) != 0) != ((*(_DWORD *)(v15 + 20) & 2) != 0) )
        {
          break;
        }
        *(_OWORD *)(v23 + 48LL * v22) = *(_OWORD *)((char *)a7 + 24 * v22);
        *(_QWORD *)(v23 + 48LL * v22 + 16) = *((_QWORD *)a7 + 3 * v22 + 2);
        if ( (*((_DWORD *)a7 + 6 * v22 + 4) & 1) != 0 )
        {
          *(_DWORD *)(v15 + 88) |= 1u;
        }
        if ( (*((_DWORD *)a7 + 6 * v22 + 4) & 8) != 0 )
        {
          *(_DWORD *)(v15 + 88) |= 8u;
        }
        if ( (*((_DWORD *)a7 + 6 * v22 + 4) & 0x10) != 0 )
        {
          *(_DWORD *)(v15 + 88) |= 0x10u;
        }
        if ( (*((_DWORD *)a7 + 6 * v22 + 4) & 4) != 0 )
        {
          *(_DWORD *)(v15 + 88) |= 4u;
        }
        v24 = *(_QWORD *)(v15 + 8);
        if ( v24 >= *((_QWORD *)a7 + 3 * v22) )
        {
          v24 = *((_QWORD *)a7 + 3 * v22);
        }
        ++v22;
        *(_QWORD *)(v15 + 8) = v24;
        if ( v22 >= (unsigned int)v10 )
        {
          goto LABEL_27;
        }
      }
      WdLogSingleEntry0(2LL);
      v25 = 570LL;
      v26 = L"LDA Iommu miscofiguration";
      goto LABEL_30;
    }
LABEL_27:
    if ( (*(_BYTE *)(v15 + 88) & 0x18) == 0x18 )
    {
      WdLogSingleEntry0(2LL);
      v25 = 604LL;
      v26 = L"Both GpuVaIommuRequired and GpuVaIommuGlobalRequired are defined";
LABEL_30:
      WdLogGlobalForLineNumber = v25;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v26, v25, 0LL, 0LL, 0LL, 0LL);
      HardwareReservedRanges = -1073741811;
      goto LABEL_73;
    }
    HardwareReservedRanges = SmmCreateHardwareReservedRanges(v15, (__int64)a4, a5);
    if ( HardwareReservedRanges >= 0 )
    {
      if ( (*(_DWORD *)(v15 + 20) & 1) == 0 )
      {
        HardwareReservedRanges = SmmInitializeDmaDevices(v15, v18, v27);
        if ( HardwareReservedRanges < 0 )
        {
          goto LABEL_73;
        }
        if ( (*(_DWORD *)(v15 + 20) & 2) == 0 )
        {
          v28 = SmmUnblockDevice((struct SYSMM_ADAPTER *)v15);
          HardwareReservedRanges = v28;
          if ( v28 < 0 )
          {
            WdLogSingleEntry1(4LL, v28);
            WdLogGlobalForLineNumber = 637;
            goto LABEL_73;
          }
          v29 = *(_DWORD *)(v15 + 88);
          if ( (v29 & 8) != 0 )
          {
            v30 = SysMmEnableIommu(v15, 0x80u);
            HardwareReservedRanges = v30;
            if ( v30 < 0 )
            {
              WdLogSingleEntry1(3LL, v30);
              WdLogGlobalForLineNumber = 653;
              goto LABEL_73;
            }
            *(_DWORD *)(v15 + 92) |= 2u;
          }
          else if ( (v29 & 0x10) != 0 )
          {
            v31 = SysMmEnableIommu(v15, 0x100u);
            HardwareReservedRanges = v31;
            if ( v31 < 0 )
            {
              WdLogSingleEntry1(3LL, v31);
              WdLogGlobalForLineNumber = 663;
              goto LABEL_73;
            }
            *(_DWORD *)(v15 + 92) |= 4u;
          }
          if ( (dword_14016B780 & 3) != 0 && (*(_DWORD *)(v15 + 88) & 5) != 0 )
          {
            v32 = SysMmEnableIommu(v15, 8u);
            HardwareReservedRanges = v32;
            if ( v32 < 0 )
            {
              if ( (dword_14016B780 & 3) != 2 )
              {
                goto LABEL_73;
              }
              WdLogSingleEntry1(4LL, v32);
              WdLogGlobalForLineNumber = 684;
            }
          }
          if ( (*(_DWORD *)(v15 + 88) & 2) != 0 )
          {
            v33 = SysMmEnableIommu(v15, 0x20u);
            HardwareReservedRanges = v33;
            if ( v33 < 0 )
            {
              WdLogSingleEntry1(3LL, v33);
              WdLogGlobalForLineNumber = 704;
              goto LABEL_73;
            }
          }
          if ( !v12
            || (dword_14016B780 & 0x80) != 0 && (*(_DWORD *)(v15 + 88) & 4) != 0
            || (*(_DWORD *)(v15 + 88) & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v15 + 88) & 4) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 720;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pAdapter->Iommu.Caps.DmaRemappingSupported",
                720LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(v15 + 92) |= 1u;
            v34 = 0xFFFFFFFFFFFFLL;
            if ( *(_QWORD *)(v15 + 8) < 0xFFFFFFFFFFFFuLL )
            {
              v34 = *(_QWORD *)(v15 + 8);
            }
            v35 = v34 + 1;
            LogicalAllocator = SmmCreateLogicalAllocator(v34 + 1, (struct SYSMM_LOGICAL_ALLOCATOR **)(v15 + 352));
            HardwareReservedRanges = LogicalAllocator;
            if ( LogicalAllocator < 0 )
            {
              WdLogSingleEntry1(4LL, LogicalAllocator);
              WdLogGlobalForLineNumber = 733;
              goto LABEL_73;
            }
            v37 = 0;
            if ( a5 )
            {
              while ( 1 )
              {
                v38 = (struct SYSMM_LOGICAL_BLOCK **)(*(_QWORD *)(v15 + 368) + 24LL * v37);
                v39 = (__int64)*v38;
                if ( (unsigned __int64)*v38 < v35 )
                {
                  v40 = v35 - v39;
                  if ( (unsigned __int64)v38[1] + v39 <= v35 )
                  {
                    v40 = (__int64)v38[1];
                  }
                  LogicalAddressAt = SmmAllocateLogicalAddressAt(
                                       *(struct SYSMM_LOGICAL_ALLOCATOR **)(v15 + 352),
                                       v39,
                                       v40,
                                       v38,
                                       v38 + 2);
                  HardwareReservedRanges = LogicalAddressAt;
                  if ( LogicalAddressAt < 0 )
                  {
                    break;
                  }
                }
                if ( ++v37 >= a5 )
                {
                  goto LABEL_69;
                }
              }
              WdLogSingleEntry1(4LL, LogicalAddressAt);
              WdLogGlobalForLineNumber = 765;
              goto LABEL_73;
            }
LABEL_69:
            v42 = SysMmEnableIommu(v15, 2u);
            HardwareReservedRanges = v42;
            if ( v42 < 0 )
            {
              WdLogSingleEntry1(4LL, v42);
              WdLogGlobalForLineNumber = 779;
              goto LABEL_73;
            }
          }
        }
      }
      *a8 = (struct SYSMM_ADAPTER *)v15;
      return 0LL;
    }
  }
LABEL_73:
  SysMmDestroyAdapter((struct SYSMM_ADAPTER *)v15, v18);
LABEL_75:
  *a8 = 0LL;
  return (unsigned int)HardwareReservedRanges;
}
