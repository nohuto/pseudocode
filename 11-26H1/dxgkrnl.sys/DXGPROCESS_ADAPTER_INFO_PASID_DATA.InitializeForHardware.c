/*
 * XREFs of ?InitializeForHardware@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 * Callees:
 *     ?SysMmDestroyPasidDevice@@YAJPEAU_IOMMU_DMA_PASID_DEVICE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS_ADAPTER_INFO_PASID_DATA::InitializeForHardware(
        DXGPROCESS_ADAPTER_INFO_PASID_DATA *this,
        struct DXGADAPTER *a2)
{
  unsigned int i; // ebx
  __int64 v5; // r12
  __int64 v6; // rbp
  __int64 v7; // r15
  int v8; // eax
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rbp
  int v12; // eax

  for ( i = 0; i < *((_DWORD *)this + 4); ++i )
  {
    v5 = *((_QWORD *)a2 + 388);
    v6 = 352LL * i;
    v7 = 4LL * i;
    if ( (*(_DWORD *)(v5 + v6 + 16) & 1) != 0 )
    {
      v8 = ExShareAddressSpaceWithDevice(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + v6 + 8) + 64LL) + 152LL),
             v7 + *((_QWORD *)this + 3));
      v9 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)a2, v8);
        WdLogGlobalForLineNumber = 6972;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get PASID for the adapter 0x%I64x. Status: 0x%I64x",
          (__int64)a2,
          v9,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v9;
      }
    }
    if ( (*(_DWORD *)(v5 + v6 + 16) & 0x40) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))SmmGlobal.V3.CreatePasidDevice)(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 28) + 360LL) + 48LL * i + 24),
              *((_QWORD *)this + 4) + 8LL * i,
              v7 + *((_QWORD *)this + 3));
      v11 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)a2, v10);
        WdLogGlobalForLineNumber = 6981;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to create Pasid device for adapter 0x%I64x. Status: 0x%I64x",
          (__int64)a2,
          v11,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v11;
      }
      v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SmmGlobal.V3.AttachPasidDevice)(
              *((_QWORD *)this + 5),
              *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * i));
      v11 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)a2, v12);
        WdLogGlobalForLineNumber = 6987;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to attach Pasid device for adapter 0x%I64x. Status: 0x%I64x",
          (__int64)a2,
          v11,
          0LL,
          0LL,
          0LL);
        SysMmDestroyPasidDevice(*(struct _IOMMU_DMA_PASID_DEVICE **)(*((_QWORD *)this + 4) + 8LL * i));
        *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * i) = 0LL;
        return (unsigned int)v11;
      }
    }
  }
  return 0LL;
}
