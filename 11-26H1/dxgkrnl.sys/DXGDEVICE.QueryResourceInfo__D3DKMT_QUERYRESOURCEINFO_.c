/*
 * XREFs of ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?DxgkCddQueryResourceInfo@@YAJPEAU_D3DKMT_QUERYRESOURCEINFO@@@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 *     DxgkQueryResourceInfo
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
        __int64 a1,
        struct _D3DKMT_QUERYRESOURCEINFO *a2,
        unsigned int a3)
{
  __int64 v3; // r12
  struct DXGPROCESS *Current; // rbx
  int v7; // edx
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  ADAPTER_RENDER *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  UINT v16; // r8d
  UINT v17; // edx
  unsigned int v19; // edi
  __int64 v20; // r14
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // edx
  int v24; // edx
  int v25; // eax
  int StandardAllocationDriverData; // eax
  __int64 v27; // r14
  UINT AllocationPrivateDriverDataSize; // edx
  UINT ResourcePrivateDriverDataSize; // ecx
  _BYTE v30[16]; // [rsp+50h] [rbp-49h] BYREF
  volatile signed __int32 *v31; // [rsp+60h] [rbp-39h] BYREF
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v32; // [rsp+68h] [rbp-31h] BYREF
  _DWORD v33[2]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+7h]
  __int64 v35; // [rsp+A8h] [rbp+Fh]

  v3 = a3;
  if ( !a3 )
  {
    v19 = -1073741811;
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
    return v19;
  }
  Current = DXGPROCESS::GetCurrent(a1, (__int64)a2);
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v30);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
  v7 = *((_DWORD *)Current + 102);
  if ( (v7 & 0x100) != 0 )
  {
    if ( (v7 & 0x100) != 0 )
    {
      v20 = *((_QWORD *)Current + 74);
    }
    else
    {
      v20 = (unsigned __int64)Current & -(__int64)((v7 & 0x80u) != 0);
    }
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v20 + 248));
    v21 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
    if ( v21 < *(_DWORD *)(v20 + 296)
      && (v22 = *(_QWORD *)(v20 + 280),
          v23 = *(_DWORD *)(v22 + 16LL * v21 + 8),
          (unsigned int)v3 >> 30 == ((v23 >> 5) & 3))
      && (v23 & 0x2000) == 0
      && (v24 = v23 & 0x1F) != 0 )
    {
      if ( v24 == 2 )
      {
        ObjectA = *(_QWORD *)(v22 + 16LL * v21);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        ObjectA = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      ObjectA = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 248), 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, v3, 2);
  }
  if ( !ObjectA )
  {
    v19 = -1073741811;
    WdLogSingleEntry3(3LL, a1, v3, -1073741811LL);
    WdLogGlobalForLineNumber = 8335;
LABEL_25:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
    return v19;
  }
  _m_prefetchw((const void *)(ObjectA + 68));
  v10 = *(_DWORD *)(ObjectA + 68);
  do
  {
    if ( !v10 )
    {
      v19 = -1073741811;
      WdLogSingleEntry3(3LL, a1, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 8344;
      goto LABEL_25;
    }
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(ObjectA + 68), v10 + 1, v10);
  }
  while ( v11 != v10 );
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  v12 = *(ADAPTER_RENDER **)(a1 + 16);
  v31 = (volatile signed __int32 *)ObjectA;
  if ( *(ADAPTER_RENDER **)(ObjectA + 80) == v12 )
  {
    v13 = *(_QWORD *)(a1 + 1896);
    if ( !v13 || *(_QWORD *)(v13 + 3240) || (v14 = *(_QWORD *)(ObjectA + 96)) == 0 || v14 == v13 )
    {
      LODWORD(v35) = 0;
      v34 = ObjectA + 32;
      if ( ObjectA != -32 && *(struct _KTHREAD **)(ObjectA + 40) == KeGetCurrentThread() )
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
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v33);
      a2->TotalPrivateDriverDataSize = 0;
      v15 = *(_QWORD **)(ObjectA + 136);
      v16 = 0;
      while ( 1 )
      {
        if ( v15 == (_QWORD *)(ObjectA + 136) )
        {
          a2->ResourcePrivateDriverDataSize = *(_DWORD *)(ObjectA + 128);
          a2->NumAllocations = *(_DWORD *)(ObjectA + 132);
          a2->PrivateRuntimeDataSize = *(_DWORD *)(ObjectA + 112);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
          goto LABEL_21;
        }
        v17 = v16 + *((_DWORD *)v15 - 2);
        if ( v17 < v16 )
        {
          break;
        }
        a2->TotalPrivateDriverDataSize = v17;
        v16 = v17;
        v15 = (_QWORD *)*v15;
      }
      a2->TotalPrivateDriverDataSize = -1;
      v19 = -1073741675;
      WdLogSingleEntry2(3LL, a1, -1073741675LL);
      WdLogGlobalForLineNumber = 8460;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
      goto LABEL_28;
    }
  }
  if ( (*(_DWORD *)(ObjectA + 12) & 0x20) == 0 )
  {
    v19 = -1073741811;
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
LABEL_28:
    DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)ObjectA, 0LL, 0);
    return v19;
  }
  LODWORD(v34) = *(_DWORD *)(ObjectA + 216);
  v33[0] = *(_DWORD *)(ObjectA + 208);
  v25 = *(_DWORD *)(ObjectA + 212);
  *((_DWORD *)&v32.StandardAllocationType + 1) = 0;
  v33[1] = v25;
  v32.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)v33;
  v35 = 0LL;
  HIDWORD(v34) = 7;
  memset(&v32.pAllocationPrivateDriverData, 0, 32);
  v32.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_GDISURFACE;
  StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v12, &v32, (__int64)v12);
  v27 = StandardAllocationDriverData;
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
      v27,
      0LL,
      0LL,
      0LL);
LABEL_49:
    `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE(&v31);
    return (unsigned int)v27;
  }
  AllocationPrivateDriverDataSize = v32.AllocationPrivateDriverDataSize;
  ResourcePrivateDriverDataSize = v32.ResourcePrivateDriverDataSize;
  if ( !v32.AllocationPrivateDriverDataSize && !v32.ResourcePrivateDriverDataSize )
  {
    WdLogSingleEntry2(2LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 8435;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buffer, "
       "returning 0x%I64x",
      a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v27) = -1073741811;
    goto LABEL_49;
  }
  a2->NumAllocations = *(_DWORD *)(ObjectA + 132);
  a2->ResourcePrivateDriverDataSize = ResourcePrivateDriverDataSize;
  a2->PrivateRuntimeDataSize = *(_DWORD *)(ObjectA + 112);
  a2->TotalPrivateDriverDataSize = AllocationPrivateDriverDataSize;
LABEL_21:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ObjectA + 68), 0xFFFFFFFF) == 1 )
  {
    DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)ObjectA, 0LL, 0);
  }
  return 0LL;
}
