/*
 * XREFs of ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?DxgkCddQueryResourceInfoFromNtHandle@@YAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 *     DxgkQueryResourceInfoFromNtHandle
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  ADAPTER_RENDER *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  int v14; // eax
  int StandardAllocationDriverData; // eax
  __int64 v16; // r15
  UINT AllocationPrivateDriverDataSize; // edx
  UINT ResourcePrivateDriverDataSize; // ecx
  DXGSHAREDRESOURCE *v19; // [rsp+50h] [rbp-39h] BYREF
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v20; // [rsp+58h] [rbp-31h] BYREF
  _DWORD v21[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v22; // [rsp+90h] [rbp+7h]
  __int64 v23; // [rsp+98h] [rbp+Fh]

  if ( !a4 )
  {
    WdLogSingleEntry2(2LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 8353;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x",
      a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(a4 + 16);
  if ( !v6 )
  {
    WdLogSingleEntry3(3LL, a1, a4, -1073741811LL);
    WdLogGlobalForLineNumber = 8303;
    return 3221225485LL;
  }
  v7 = *(ADAPTER_RENDER **)(a1 + 16);
  v19 = 0LL;
  if ( *(ADAPTER_RENDER **)(v6 + 80) != v7
    || (v8 = *(_QWORD *)(a1 + 1896)) != 0 && !*(_QWORD *)(v8 + 3240) && (v9 = *(_QWORD *)(v6 + 96)) != 0 && v9 != v8 )
  {
    if ( (*(_DWORD *)(v6 + 12) & 0x20) != 0 )
    {
      LODWORD(v22) = *(_DWORD *)(v6 + 216);
      v21[0] = *(_DWORD *)(v6 + 208);
      v14 = *(_DWORD *)(v6 + 212);
      *((_DWORD *)&v20.StandardAllocationType + 1) = 0;
      v21[1] = v14;
      v20.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)v21;
      v23 = 0LL;
      HIDWORD(v22) = 7;
      memset(&v20.pAllocationPrivateDriverData, 0, 32);
      v20.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_GDISURFACE;
      StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v7, &v20, (__int64)v7);
      v16 = StandardAllocationDriverData;
      if ( StandardAllocationDriverData < 0 )
      {
        WdLogSingleEntry2(2LL, a1, StandardAllocationDriverData);
        WdLogGlobalForLineNumber = 8427;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x",
          a1,
          v16,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        AllocationPrivateDriverDataSize = v20.AllocationPrivateDriverDataSize;
        ResourcePrivateDriverDataSize = v20.ResourcePrivateDriverDataSize;
        if ( v20.AllocationPrivateDriverDataSize || v20.ResourcePrivateDriverDataSize )
        {
          a2[9] = *(_DWORD *)(v6 + 132);
          a2[8] = ResourcePrivateDriverDataSize;
          a2[6] = *(_DWORD *)(v6 + 112);
          a2[7] = AllocationPrivateDriverDataSize;
          return 0LL;
        }
        WdLogSingleEntry2(2LL, a1, -1073741811LL);
        WdLogGlobalForLineNumber = 8435;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buff"
           "er, returning 0x%I64x",
          a1,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v16) = -1073741811;
      }
      `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE(&v19);
      return (unsigned int)v16;
    }
    WdLogSingleEntry3(2LL, a1, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 8400;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Query resource info is called for a resource, which is created on a different adapter. Returning 0x%I64x",
      a1,
      -1073741811LL,
      1LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  LODWORD(v23) = 0;
  v22 = v6 + 32;
  if ( v6 != -32 && *(struct _KTHREAD **)(v6 + 40) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v21);
  a2[7] = 0;
  v10 = *(_QWORD **)(v6 + 136);
  v11 = 0;
  while ( 1 )
  {
    if ( v10 == (_QWORD *)(v6 + 136) )
    {
      a2[8] = *(_DWORD *)(v6 + 128);
      a2[9] = *(_DWORD *)(v6 + 132);
      a2[6] = *(_DWORD *)(v6 + 112);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
      return 0LL;
    }
    v12 = v11 + *((_DWORD *)v10 - 2);
    if ( v12 < v11 )
    {
      break;
    }
    a2[7] = v12;
    v11 = v12;
    v10 = (_QWORD *)*v10;
  }
  a2[7] = -1;
  WdLogSingleEntry2(3LL, a1, -1073741675LL);
  WdLogGlobalForLineNumber = 8460;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  return 3221225621LL;
}
