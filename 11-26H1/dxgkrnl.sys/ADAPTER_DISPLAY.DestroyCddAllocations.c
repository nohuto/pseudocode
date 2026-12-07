/*
 * XREFs of ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ADAPTER_DISPLAY::DestroyCddAllocations(ADAPTER_DISPLAY *this, struct DXGDEVICE *a2, unsigned int a3)
{
  __int64 v4; // r12
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v11; // r14d
  unsigned int i; // r8d
  __int64 v13; // rcx
  void *v14; // rcx
  unsigned int v15; // r15d
  struct DXGALLOCATION *v16; // r8
  unsigned int v17; // eax
  unsigned int j; // r8d
  __int64 v19; // rcx
  __int64 v20; // rdx
  void *v21; // rcx
  struct COREDEVICEACCESS *v22; // [rsp+20h] [rbp-78h]

  v4 = a3;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2))
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1286;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      1286LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = 4024 * v4;
  if ( DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4024 * v4 + *((_QWORD *)this + 16))) )
  {
    if ( *((_QWORD *)DXGPROCESS::GetCurrent(v8, v7) + 7) != *(_QWORD *)(**(_QWORD **)(v6 + *((_QWORD *)this + 16) + 24)
                                                                      + 18656LL) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1303;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSessio"
         "n().GetEProcessCSRSS()",
        1303LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
    v11 = NumDifferentPhysicalAdapters;
    if ( *((_DWORD *)a2 + 152) == 4 )
    {
      for ( i = 0; i < NumDifferentPhysicalAdapters; *(_QWORD *)(v6 + 8 * v13 + *((_QWORD *)this + 16) + 88) = 0LL )
      {
        v13 = i++;
      }
      *(_QWORD *)(v6 + *((_QWORD *)this + 16) + 600) = 0LL;
      if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = *(void **)(v6 + *((_QWORD *)this + 16) + 616);
        if ( v14 )
        {
          ObfDereferenceObject(v14);
          *(_QWORD *)(v6 + *((_QWORD *)this + 16) + 616) = 0LL;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(v6 + *((_QWORD *)this + 16) + 88) )
      {
        v15 = 0;
        if ( NumDifferentPhysicalAdapters )
        {
          do
          {
            v16 = *(struct DXGALLOCATION **)(v6 + 8LL * v15 + *((_QWORD *)this + 16) + 88);
            if ( v16 )
            {
              ADAPTER_DISPLAY::DisablePrimaryAllocation((PERESOURCE **)this, a2, v16);
            }
            ++v15;
          }
          while ( v15 < v11 );
        }
        DXGDEVICE::DestroyAllocationInternal(
          a2,
          0LL,
          0LL,
          *(struct DXGRESOURCE **)(*(_QWORD *)(v6 + *((_QWORD *)this + 16) + 88) + 40LL),
          0LL,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
        v17 = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
        for ( j = 0; j < v17; *(_QWORD *)(v6 + 8 * v19 + *((_QWORD *)this + 16) + 88) = 0LL )
        {
          v19 = j++;
        }
      }
      v20 = *((_QWORD *)this + 16);
      if ( *(_QWORD *)(v6 + v20 + 600) )
      {
        if ( *((_QWORD *)a2 + 237) == *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) || (*((_BYTE *)a2 + 1917) & 1) != 0 )
        {
          if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline()
            && *(_QWORD *)(v6 + *((_QWORD *)this + 16) + 616) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1373;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pDisplaySource[VidPnSourceId].m_DoDShadowSection == NULL",
              1373LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGDEVICE::DestroyAllocationInternal(
            a2,
            0LL,
            0LL,
            *(struct DXGRESOURCE **)(*(_QWORD *)(v6 + *((_QWORD *)this + 16) + 600) + 40LL),
            0LL,
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
        }
        else
        {
          v21 = *(void **)(v6 + v20 + 616);
          if ( v21 )
          {
            ObfDereferenceObject(v21);
            *(_QWORD *)(v6 + *((_QWORD *)this + 16) + 616) = 0LL;
          }
        }
        *(_QWORD *)(v6 + *((_QWORD *)this + 16) + 600) = 0LL;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
      {
        OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), v4, 0LL, 0, 0, 1);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
    v22 = (struct COREDEVICEACCESS *)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 1295;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current adapter 0x%I64x is no owned by current session, returning 0x%I64x.",
      (__int64)v22,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
