/*
 * XREFs of ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVirtualGpuCoreState@DXGK_VIRTUAL_GPU_GPUP@@UEAAXXZ
 *     ?DxgkCddDestroyAllocation@@YAJII@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@PEAPEAV2@@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyAllocationInternal(
        DXGDEVICE *this,
        __int64 i,
        struct DXGALLOCATION **a3,
        struct DXGRESOURCE *a4,
        PERESOURCE **a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  unsigned int v9; // r12d
  __int64 v10; // rcx
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS::$D35BDED8E381779C59C0009B00E168F7::$815964D178D3487C3146BEBBE8BF611F v11; // ebx
  __int64 v12; // r15
  struct COREDEVICEACCESS *v13; // r15
  struct DXGALLOCATION *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r13d
  unsigned int v19; // r15d
  struct DXGALLOCATION *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  struct DXGRESOURCE *v27; // rsi
  _QWORD *v28; // rax
  struct DXGALLOCATION *v29; // r9
  _QWORD *v30; // rax
  struct DXGALLOCATION *v31; // r9
  int v32; // r14d
  int v33; // edi
  struct DXGPROCESS *Current; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // [rsp+50h] [rbp-58h] BYREF
  char v38; // [rsp+58h] [rbp-50h]

  v9 = i;
  v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6734;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderAdapter()->IsCoreResourceSharedOwner()",
      6734LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = a6.0;
  v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v12 + 209) )
  {
    if ( a4 )
    {
      v32 = *((_DWORD *)a4 + 5);
    }
    else
    {
      v32 = 0;
    }
    v33 = *((_DWORD *)this + 118);
    Current = DXGPROCESS::GetCurrent(v10, i);
    v35 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v12 + 4776);
    v13 = (struct COREDEVICEACCESS *)a5;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(v35, *((_DWORD *)Current + 122), v33, v32, v9, a3, a6, a5);
    if ( a4 )
    {
      *((_DWORD *)a4 + 5) = 0;
    }
    for ( i = 0LL; (unsigned int)i < v9; *((_BYTE *)a3[v36] + 128) &= ~4u )
    {
      v36 = (unsigned int)i;
      i = (unsigned int)(i + 1);
    }
  }
  else
  {
    v13 = (struct COREDEVICEACCESS *)a5;
  }
  if ( a4 )
  {
    DXGDEVICE::TerminateAllocations(this, a4, 1, *((struct DXGALLOCATION **)a4 + 3), v13, a6);
  }
  else
  {
    v14 = 0LL;
    if ( this != (DXGDEVICE *)-208LL && *((struct _KTHREAD **)this + 27) == KeGetCurrentThread() )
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
    v37 = 0LL;
    v38 = 0;
    if ( v9 && *a3 && (v15 = *((_QWORD *)*a3 + 5)) != 0 )
    {
      v18 = 0;
      v37 = v15 + 80;
      if ( v15 == -80 )
      {
        WdLogSingleEntry0(1LL, i);
        WdLogGlobalForLineNumber = 643;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 643LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v37);
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 26, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGDEVICE *)((char *)this + 208), v16, v17);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 26, 0);
      }
      v18 = 2;
      *((_QWORD *)this + 27) = KeGetCurrentThread();
    }
    v19 = 0;
    if ( v9 )
    {
      do
      {
        v20 = a3[v19];
        if ( v20 )
        {
          if ( *((_DWORD *)this + 152) == 1 )
          {
            v21 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
            if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v21 + 184)
              && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v21 + 168)) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8649;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_ExecutionState != DXGDEVICEEXECUTION_ACTIVE || GetRenderCore()->IsCoreResourceSharedOwner()",
                8649LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          v22 = *((_QWORD *)v20 + 5);
          if ( v22 )
          {
            DXGDEVICE::RemoveAllocationFromList(this, v20, (struct DXGALLOCATION **)(v22 + 24));
          }
          else
          {
            if ( *((_DWORD *)this + 152) == 1 )
            {
              v23 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
              if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v23 + 184)
                && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v23 + 168)) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 8619;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_ExecutionState != DXGDEVICEEXECUTION_ACTIVE || GetRenderCore()->IsCoreResourceSharedOwner()",
                  8619LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            v24 = *((_QWORD *)v20 + 8);
            if ( v24 )
            {
              *(_QWORD *)(v24 + 56) = *((_QWORD *)v20 + 7);
            }
            v25 = *((_QWORD *)v20 + 7);
            v26 = *((_QWORD *)v20 + 8);
            if ( v25 )
            {
              *(_QWORD *)(v25 + 64) = v26;
            }
            else
            {
              *((_QWORD *)this + 6) = v26;
            }
            *((_QWORD *)v20 + 8) = 0LL;
            *((_QWORD *)v20 + 7) = 0LL;
          }
          *((_QWORD *)v20 + 8) = v14;
          v14 = v20;
        }
        else
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 8793;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAllocation != NULL", 8793LL, 0LL, 0LL, 0LL, 0LL);
        }
        ++v19;
      }
      while ( v19 < v9 );
      v11 = a6.0;
    }
    if ( v38 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v37);
    }
    if ( v18 == 2 )
    {
      *((_QWORD *)this + 27) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 26, 0);
      KeLeaveCriticalRegion();
    }
    if ( v14 )
    {
      v27 = (struct DXGRESOURCE *)*((_QWORD *)v14 + 5);
      if ( v27 )
      {
        do
        {
          v30 = (_QWORD *)((char *)v14 + 64);
          v31 = v14;
          v14 = (struct DXGALLOCATION *)*((_QWORD *)v14 + 8);
          *v30 = 0LL;
          DXGDEVICE::TerminateAllocations(
            this,
            v27,
            0,
            v31,
            (struct COREDEVICEACCESS *)a5,
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v11);
        }
        while ( v14 );
      }
      else
      {
        do
        {
          v28 = (_QWORD *)((char *)v14 + 64);
          v29 = v14;
          v14 = (struct DXGALLOCATION *)*((_QWORD *)v14 + 8);
          *v28 = 0LL;
          DXGDEVICE::TerminateAllocations(
            this,
            0LL,
            0,
            v29,
            (struct COREDEVICEACCESS *)a5,
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v11);
        }
        while ( v14 );
      }
    }
  }
}
