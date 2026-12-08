/*
 * XREFs of ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCddPrimaryShareResourceHandle@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenCddPrimaryHandle(DXGDEVICE *this, unsigned int a2, char a3, unsigned int a4)
{
  unsigned int v4; // r12d
  char v5; // r15
  ADAPTER_DISPLAY *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rdi
  D3DKMT_HANDLE CddPrimaryShareResourceHandle; // eax
  unsigned int v12; // r14d
  __int64 TotalPrivateDriverDataSize; // r15
  UINT ResourcePrivateDriverDataSize; // r13d
  UINT v15; // eax
  __int64 v16; // rsi
  PVOID v17; // r12
  unsigned __int64 v18; // rdx
  UINT NumAllocations; // esi
  _BYTE *Pool2; // rax
  __int64 v22; // rdx
  __int64 v23; // r10
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  struct _D3DKMT_QUERYRESOURCEINFO v29; // [rsp+58h] [rbp-A8h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v30; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+F0h] [rbp-10h]
  _BYTE v32[320]; // [rsp+F8h] [rbp-8h] BYREF
  UINT v33; // [rsp+238h] [rbp+138h]

  v4 = a4;
  v5 = a3;
  v7 = *(ADAPTER_DISPLAY **)(*((_QWORD *)this + 237) + 3232LL);
  v8 = a2;
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9899;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 9899LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9900;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      9900LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9901;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayCore->IsCoreResourceSharedOwner()",
      9901LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_QWORD *)this + v8 + 83);
  v10 = v8;
  if ( v9 && *((_DWORD *)this + 116) == 1 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v29, (struct DXGFASTMUTEX *const)(v9 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v29);
    if ( (*(_DWORD *)(*((_QWORD *)this + v8 + 83) + 4LL) & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9912;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pCddPrimaryResource[nOutput]->m_SharedResource",
        9912LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v8 + 83) + 24LL) + 16LL) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9913;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pCddPrimaryResource[nOutput]->m_pAllocationList->m_hAllocationHandle",
        9913LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + v8 + 83) + 24LL) + 48LL) + 4LL) & 0x10) != 0 )
    {
      DXGDEVICE::CloseInternalCddPrimaryHandle(this, 0LL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v29);
  }
  if ( !*((_QWORD *)this + v8 + 83) )
  {
    CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(v7, v8);
    v12 = CddPrimaryShareResourceHandle;
    if ( CddPrimaryShareResourceHandle )
    {
      memset(&v29, 0, sizeof(v29));
      v29.hGlobalShare = CddPrimaryShareResourceHandle;
      if ( (int)DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
                  (__int64)this,
                  &v29,
                  CddPrimaryShareResourceHandle) >= 0 )
      {
        TotalPrivateDriverDataSize = v29.TotalPrivateDriverDataSize;
        ResourcePrivateDriverDataSize = v29.ResourcePrivateDriverDataSize;
        v15 = v29.TotalPrivateDriverDataSize + v29.ResourcePrivateDriverDataSize;
        if ( v29.TotalPrivateDriverDataSize + v29.ResourcePrivateDriverDataSize >= v29.TotalPrivateDriverDataSize )
        {
          v16 = v15;
          v17 = operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
          if ( v17 )
          {
            memset(&v30, 0, 0x48uLL);
            NumAllocations = v29.NumAllocations;
            P = 0LL;
            v33 = 0;
            if ( v29.NumAllocations <= 4 )
            {
              Pool2 = v32;
              P = v32;
              if ( v29.NumAllocations )
              {
                memset(v32, 0, 80LL * v29.NumAllocations);
                Pool2 = P;
              }
            }
            else
            {
              v18 = 0xFFFFFFFFFFFFFFFFuLL % v29.NumAllocations;
              if ( 0xFFFFFFFFFFFFFFFFuLL / v29.NumAllocations < 0x50 )
              {
                goto LABEL_28;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v29.NumAllocations, 'KgxD');
              P = Pool2;
            }
            v33 = NumAllocations;
            if ( !Pool2 )
            {
LABEL_28:
              WdLogSingleEntry0(6LL, v18);
              WdLogGlobalForLineNumber = 9954;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate memory for D3DDDI_OPENALLOCATIONINFO2",
                9954LL,
                0LL,
                0LL,
                0LL,
                0LL);
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
              if ( P != v32 )
              {
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                }
              }
              return 0LL;
            }
            v30.hPagingQueue = 0;
            *(&v30.hPagingQueue + 1) = v12;
            LODWORD(v30.BaseAddress) = NumAllocations;
            v30.MinimumAddress = (D3DGPU_VIRTUAL_ADDRESS)Pool2;
            if ( ResourcePrivateDriverDataSize )
            {
              v30.OffsetInPages = (D3DGPU_SIZE_T)v17 + TotalPrivateDriverDataSize;
            }
            else
            {
              v30.OffsetInPages = 0LL;
            }
            LODWORD(v30.SizeInPages) = ResourcePrivateDriverDataSize;
            v30.Protection.Value = (UINT64)v17;
            LODWORD(v30.DriverProtection) = TotalPrivateDriverDataSize;
            if ( v29.PrivateRuntimeDataSize )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9976;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"QueryResInfo.PrivateRuntimeDataSize == 0",
                9976LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v12 = *(&v30.hPagingQueue + 1);
            }
            if ( (int)DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                        (ADAPTER_RENDER **)this,
                        (__int64)&v30,
                        v12,
                        0LL,
                        0,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        0LL) < 0 )
            {
              WdLogSingleEntry2(4LL, (__int64)this, v10);
              WdLogGlobalForLineNumber = 9991;
            }
            else
            {
              *((_BYTE *)this + v10 + 648) = 1;
              if ( !*((_QWORD *)this + v10 + 83) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 9987;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_pCddPrimaryResource[nOutput]",
                  9987LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
            if ( P != v32 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v33 = 0;
          }
          else
          {
            WdLogSingleEntry2(6LL, (__int64)this, v16);
            WdLogGlobalForLineNumber = 9998;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Device 0x%I64x failed to allocate PrivateDriverData buffer of 0x%I64d bytes",
              (__int64)this,
              v16,
              0LL,
              0LL,
              0LL);
          }
          v4 = a4;
        }
        v5 = a3;
      }
    }
  }
  v22 = *((_QWORD *)this + v10 + 83);
  if ( !v22 )
  {
    return 0LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v29, (struct DXGFASTMUTEX *const)(v22 + 80), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v29);
  if ( (*(_DWORD *)(*((_QWORD *)this + v10 + 83) + 4LL) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10010;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pCddPrimaryResource[nOutput]->m_SharedResource",
      10010LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v10 + 83) + 24LL) + 16LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10011;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pCddPrimaryResource[nOutput]->m_pAllocationList->m_hAllocationHandle",
      10011LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v5
    && (memset(&v30, 0, sizeof(v30)),
        v23 = *((_QWORD *)this + 2),
        v30.Protection.Value = 1LL,
        v30.MinimumAddress = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 3064LL),
        v24 = *((_QWORD *)this + v10 + 83),
        v30.MaximumAddress = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 3072LL),
        v25 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                *(VIDMM_EXPORT **)(v23 + 760),
                *(struct VIDMM_GLOBAL **)(v23 + 768),
                0LL,
                *(struct VIDMM_MULTI_ALLOC **)(*(_QWORD *)(v24 + 24) + 24LL),
                &v30,
                0,
                v4),
        v25 < 0) )
  {
    WdLogSingleEntry1(3LL, v25);
    WdLogGlobalForLineNumber = 10033;
    DXGDEVICE::CloseInternalCddPrimaryHandle(this, 0LL);
    v26 = 0;
  }
  else
  {
    v26 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v10 + 83) + 24LL) + 16LL);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v29);
  return v26;
}
