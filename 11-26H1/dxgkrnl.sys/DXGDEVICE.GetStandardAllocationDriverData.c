/*
 * XREFs of ?GetStandardAllocationDriverData@DXGDEVICE@@QEAAJW4_D3DKMDT_STANDARDALLOCATION_TYPE@@PEAXPEAIPEAPEAX@Z
 * Callers:
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::GetStandardAllocationDriverData(
        DXGDEVICE *this,
        enum _D3DKMDT_STANDARDALLOCATION_TYPE a2,
        D3DKMDT_SHAREDPRIMARYSURFACEDATA *a3,
        unsigned int *a4,
        void **a5)
{
  ADAPTER_RENDER *v6; // rcx
  int StandardAllocationDriverData; // eax
  __int64 v10; // rdi
  PVOID v11; // r14
  PVOID v12; // rax
  __int64 v13; // r8
  ADAPTER_RENDER *v15; // rcx
  int v16; // eax
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v17; // [rsp+50h] [rbp-30h] BYREF

  memset(&v17, 0, sizeof(v17));
  v17.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_GDISURFACE;
  v6 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v17.pCreateSharedPrimarySurfaceData = a3;
  StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v6, &v17, (__int64)a3);
  v10 = StandardAllocationDriverData;
  if ( StandardAllocationDriverData < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, StandardAllocationDriverData);
    WdLogGlobalForLineNumber = 7487;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x",
      (__int64)this,
      v10,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v10;
  }
  if ( v17.AllocationPrivateDriverDataSize || v17.ResourcePrivateDriverDataSize )
  {
    v11 = 0LL;
    v12 = operator new[](v17.AllocationPrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    *a5 = v12;
    if ( v12 )
    {
      if ( !v17.ResourcePrivateDriverDataSize
        || (v11 = operator new[](v17.ResourcePrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED)) != 0LL )
      {
        v15 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
        v17.pAllocationPrivateDriverData = *a5;
        v17.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_GDISURFACE;
        v17.pCreateSharedPrimarySurfaceData = a3;
        v17.pResourcePrivateDriverData = v11;
        v16 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v15, &v17, v13);
        v10 = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry2(1LL, (__int64)this, v16);
          WdLogGlobalForLineNumber = 7547;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: Driver failed to generate pPrivateDriverData buffer, returning 0x%I64x",
            (__int64)this,
            v10,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *a4 = v17.AllocationPrivateDriverDataSize;
        }
      }
      else
      {
        LODWORD(v10) = -1073741801;
        WdLogSingleEntry2(3LL, v17.ResourcePrivateDriverDataSize, -1073741801LL);
        WdLogGlobalForLineNumber = 7528;
      }
    }
    else
    {
      LODWORD(v10) = -1073741801;
      WdLogSingleEntry2(3LL, v17.AllocationPrivateDriverDataSize, -1073741801LL);
      WdLogGlobalForLineNumber = 7511;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
    if ( (int)v10 < 0 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*a5);
    }
    return (unsigned int)v10;
  }
  WdLogSingleEntry2(2LL, (__int64)this, -1073741823LL);
  WdLogGlobalForLineNumber = 7496;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and                             pResource"
     "PrivateDriverData buffer, returning 0x%I64x",
    (__int64)this,
    -1073741823LL,
    0LL,
    0LL,
    0LL);
  return 3221225473LL;
}
