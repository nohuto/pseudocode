/*
 * XREFs of SmmInitializeDmaDevices
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ?SmmIommuCreateDevice@@YAJPEAUSYSMM_PHYSICAL_ADAPTER@@IIPEAPEAU_IOMMU_DMA_DEVICE@@@Z
 *     ?SmmIommuDeleteDevice@@YAJPEAU_IOMMU_DMA_DEVICE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmInitializeDmaDevices(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 Device; // rbx
  unsigned int i; // edx
  char v7; // r14
  unsigned int j; // r15d
  __int64 v9; // rsi
  unsigned int k; // ebp
  __int64 v11; // r14
  struct _IOMMU_DMA_DEVICE *v12; // rcx
  struct _IOMMU_DMA_DEVICE *v13; // rcx

  v3 = *(_DWORD *)(a1 + 24);
  LODWORD(Device) = 0;
  LOBYTE(a3) = 1;
  if ( v3 )
  {
    for ( i = 0; i < v3; ++i )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 360) + 48LL * i + 8) == 2 )
      {
        LOBYTE(a3) = (*(_BYTE *)(a1 + 88) & 1) != 0 ? a3 : 0;
      }
    }
  }
  if ( !SmmGlobal.Version || !(_BYTE)a3 )
  {
    WdLogSingleEntry1(3LL, a1);
    WdLogGlobalForLineNumber = 284;
    return (unsigned int)Device;
  }
  v7 = 0;
  for ( j = 0; j < *(_DWORD *)(a1 + 24); ++j )
  {
    v9 = *(_QWORD *)(a1 + 360) + 48LL * j;
    if ( *(_QWORD *)(v9 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 214;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pPhysicalAdapter->DmaDevice == nullptr",
        214LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(v9 + 16) & 1) != 0 || (*(_DWORD *)(a1 + 20) & 2) != 0 )
    {
      LODWORD(Device) = SmmIommuCreateDevice(
                          (struct SYSMM_PHYSICAL_ADAPTER *)v9,
                          0,
                          a3,
                          (struct _IOMMU_DMA_DEVICE **)(v9 + 24));
      if ( (int)Device >= 0 )
      {
        if ( (*(_DWORD *)(v9 + 16) & 0x20) == 0 )
        {
          goto LABEL_22;
        }
        if ( *(_QWORD *)(v9 + 32) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 222;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pPhysicalAdapter->DmaDevice2 == nullptr",
            222LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        Device = (int)SmmIommuCreateDevice(
                        (struct SYSMM_PHYSICAL_ADAPTER *)v9,
                        1u,
                        a3,
                        (struct _IOMMU_DMA_DEVICE **)(v9 + 32));
        WdLogSingleEntry1(4LL, Device);
        WdLogGlobalForLineNumber = 224;
      }
      if ( (_DWORD)Device != -1073741275 && (_DWORD)Device != -1070268400 )
      {
        if ( (int)Device < 0 )
        {
          WdLogSingleEntry1(3LL, *(_QWORD *)(v9 + 40));
          WdLogGlobalForLineNumber = 244;
          for ( k = 0; k < j; ++k )
          {
            v11 = *(_QWORD *)(a1 + 360);
            v12 = *(struct _IOMMU_DMA_DEVICE **)(v11 + 48LL * k + 24);
            if ( v12 )
            {
              SmmIommuDeleteDevice(v12);
              v13 = *(struct _IOMMU_DMA_DEVICE **)(v11 + 48LL * k + 32);
              *(_QWORD *)(v11 + 48LL * k + 24) = 0LL;
              if ( v13 )
              {
                SmmIommuDeleteDevice(v13);
                *(_QWORD *)(v11 + 48LL * k + 32) = 0LL;
              }
            }
          }
          return (unsigned int)Device;
        }
LABEL_22:
        v7 = 1;
        continue;
      }
      WdLogSingleEntry1(4LL, *(_QWORD *)(v9 + 40));
      WdLogGlobalForLineNumber = 238;
      LODWORD(Device) = 0;
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(a1 + 20) |= 4u;
  }
  return (unsigned int)Device;
}
