/*
 * XREFs of ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DeleteTerminationTracker@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 *     ?ReportDestructionBegun@DXGDEVICE@@AEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?VidMmIsAllocationAccessPending@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::TerminateAllocations(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        int a3,
        struct DXGALLOCATION *a4,
        struct COREDEVICEACCESS *a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  struct DXGALLOCATION *v7; // rdi
  BOOL v8; // r13d
  char v10; // r12
  int v11; // r15d
  BOOL v13; // r14d
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r12
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdi
  struct DXGTERMINATIONTRACKER *v24; // r15
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 v26; // r14
  __int64 v27; // rdx
  void *v28; // rcx
  ADAPTER_RENDER *v29; // rcx
  struct DXGALLOCATION *v30; // r9
  __int64 v31; // r14
  unsigned int v32; // edx
  __int64 v33; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v36; // r13
  struct DXGPROCESS *v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // r8
  char v40; // di
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  const char *v44; // rdx
  __int64 v45; // rdi
  ADAPTER_RENDER *v46; // rcx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *v48; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v50; // [rsp+90h] [rbp+8h]
  char v52; // [rsp+A0h] [rbp+18h]
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v54; // [rsp+B8h] [rbp+30h]

  v50 = 0LL;
  v7 = a4;
  v8 = (*(_BYTE *)&a6.0 & 2) == 0;
  v10 = 0;
  v11 = *(_BYTE *)&a6.0 & 1;
  v54.0 = 0;
  v13 = *((_DWORD *)this + 116) == 2;
  while ( v7 )
  {
    v14 = *(_DWORD *)(*((_QWORD *)v7 + 6) + 4LL);
    if ( (v14 & 0x2B) != 0
      || (*((_DWORD *)v7 + 18) & 0x800) != 0
      || (v14 & 0x20000800) != 0
      || (v15 = *((_QWORD *)this + 2), *(_BYTE *)(*(_QWORD *)(v15 + 16) + 209LL))
      || (v16 = *((_QWORD *)v7 + 3)) == 0 )
    {
      v8 = 0;
      break;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v15 + 760) + 8LL) + 592LL))(v16, 0LL);
    if ( !v17 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1011;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IndividualAllocationSize > 0",
        1011LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v50 += v17;
    *(_DWORD *)&v54.0 += (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                            + 8LL)
                                                                + 600LL))(*((_QWORD *)v7 + 3));
    v10 = 0;
    if ( v13 && !v11 )
    {
      if ( (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationAccessPending(
                              *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                              *((struct VIDMM_MULTI_ALLOC **)v7 + 3)) )
      {
        v13 = 0;
      }
    }
    v7 = (struct DXGALLOCATION *)*((_QWORD *)v7 + 8);
  }
  v18 = a3;
  if ( a3 )
  {
    if ( this != (DXGDEVICE *)-240LL && *((struct _KTHREAD **)this + 31) == KeGetCurrentThread() )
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
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 30, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGDEVICE *)((char *)this + 240), v19, v20);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 30, 0);
    }
    *((_QWORD *)this + 31) = KeGetCurrentThread();
    if ( a2 == *((struct DXGRESOURCE **)this + 7) || *((_QWORD *)a2 + 4) )
    {
      v21 = *((_QWORD *)a2 + 5);
      if ( v21 )
      {
        *(_QWORD *)(v21 + 32) = *((_QWORD *)a2 + 4);
      }
      v22 = *((_QWORD *)a2 + 4);
      if ( v22 )
      {
        *(_QWORD *)(v22 + 40) = *((_QWORD *)a2 + 5);
      }
      else
      {
        if ( *((struct DXGRESOURCE **)this + 7) != a2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 9307;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pResourceList == pResource",
            9307LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *((_QWORD *)this + 7) = *((_QWORD *)a2 + 5);
      }
    }
    *((_QWORD *)this + 31) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 30, 0);
    KeLeaveCriticalRegion();
    v18 = a3;
  }
  if ( !v8 || v13 || (!v18 || !*((_QWORD *)a2 + 3)) && a2 )
  {
    goto LABEL_69;
  }
  v23 = *((_QWORD *)this + 2);
  v24 = (struct DXGTERMINATIONTRACKER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v23 + 1536));
  if ( !v24 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 4934;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for deferred allocation tracker, destroying allocation synchronously.",
      4934LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_69:
    if ( a3 )
    {
      if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1811;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetRenderCore()->IsCoreResourceSharedOwner()",
          1811LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v46, a2, (PERESOURCE **)a5);
      DXGDEVICE::DestroyAllocations(this, a2, 1, *((struct DXGALLOCATION **)a2 + 3), a5, a6);
      DXGRESOURCE::`scalar deleting destructor'(a2);
    }
    else
    {
      DXGDEVICE::DestroyAllocations(this, a2, 0, a4, a5, a6);
    }
    return;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v23 + 1392), 0);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(v23 + 1400) = CurrentThread;
  v26 = v50 + *(_QWORD *)(v23 + 1376);
  if ( ((*((_DWORD *)DXGPROCESS::GetCurrent((__int64)CurrentThread, v27) + 102) & 4) != 0
     || v26 <= *((_QWORD *)DXGGLOBAL::GetGlobal() + 115))
    && v26 >= *(_QWORD *)(v23 + 1376) )
  {
    v10 = 1;
    *(_QWORD *)(v23 + 1376) = v26;
  }
  *(_QWORD *)(v23 + 1400) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v23 + 1392), 0);
  KeLeaveCriticalRegion();
  if ( !v10 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 4925;
    ADAPTER_RENDER::DeleteTerminationTracker((_PAGED_LOOKASIDE_LIST *)v23, v24);
    goto LABEL_69;
  }
  *((_QWORD *)v24 + 1) = a4;
  *(_QWORD *)v24 = a2;
  v28 = *(void **)(*((_QWORD *)this + 5) + 56LL);
  *((_QWORD *)v24 + 5) = v50;
  *((struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)v24 + 8) = v54;
  *((_QWORD *)v24 + 2) = v28;
  *((_QWORD *)v24 + 3) = this;
  *((struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)v24 + 12) = a6;
  ObfReferenceObject(v28);
  if ( *(_QWORD *)v24 )
  {
    ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v29, *(struct DXGRESOURCE **)v24, (PERESOURCE **)a5);
  }
  v31 = *((_QWORD *)v24 + 1);
  if ( v31 )
  {
    v52 = 0;
    do
    {
      v32 = *(_DWORD *)(*(_QWORD *)(v31 + 48) + 4LL);
      if ( (v32 & 0x2000) != 0 && *(_QWORD *)(v31 + 24) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(
          (struct _KTHREAD **)this,
          (v32 >> 6) & 0xF,
          (struct DXGALLOCATION *)v31);
      }
      v33 = *(unsigned int *)(*(_QWORD *)(v31 + 48) + 4LL);
      if ( (v33 & 0x200B) != 0 )
      {
        DXGDEVICE::TestAndSetDisplayedPrimary(
          (struct _KTHREAD **)this,
          ((unsigned int)v33 >> 6) & 0xF,
          (const struct DXGALLOCATION *)v31,
          v30);
      }
      CurrentProcess = PsGetCurrentProcess(v29, v33);
      ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
      v36 = (struct DXGPROCESS *)ProcessDxgProcess;
      if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
      {
        Current = DXGTHREAD::GetCurrent();
        if ( Current )
        {
          v37 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
          if ( v37 )
          {
            goto LABEL_45;
          }
        }
        else
        {
          v48 = KeGetCurrentThread();
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          v37 = DXGGLOBAL::SearchDxgThreadList(Global, v48);
          if ( v37 )
          {
            goto LABEL_45;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 3131;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find DXGPROCESS",
            3131LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      v37 = v36;
LABEL_45:
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v37 + 31, 0) )
      {
        DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v37 + 248), v38, v39);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v37 + 31, 0);
      }
      *((_QWORD *)v37 + 32) = KeGetCurrentThread();
      HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v37 + 280), *(_DWORD *)(v31 + 16));
      DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)v31);
      *((_QWORD *)v37 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v37 + 31, 0);
      KeLeaveCriticalRegion();
      v40 = 0;
      if ( a5 )
      {
        v41 = *((_QWORD *)a5 + 3);
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v41 + 184)
          && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v41 + 168)) )
        {
          v40 = 1;
          if ( !*((_BYTE *)a5 + 32) )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5 + 8, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7850;
          }
          v42 = *((_QWORD *)a5 + 3);
          *((_BYTE *)a5 + 32) = 0;
          if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v42 + 184) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v42, *((const char **)a5 + 5));
          }
          *((_QWORD *)a5 + 5) = 0LL;
          if ( *((_BYTE *)a5 + 144) )
          {
            if ( !*((_BYTE *)a5 + 96) )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a5 + 72, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7850;
            }
            v43 = *((_QWORD *)a5 + 11);
            *((_BYTE *)a5 + 96) = 0;
            if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v43 + 184) )
            {
              DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v43, *((const char **)a5 + 13));
            }
            *((_QWORD *)a5 + 13) = 0LL;
          }
        }
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v31 + 88));
      if ( v40 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck(a5, v44);
      }
      v45 = *(_QWORD *)(v31 + 64);
      if ( *(_QWORD *)(v31 + 24) )
      {
        if ( !v52 )
        {
          v52 = 1;
          DXGDEVICE::ReportDestructionBegun(this);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct DXGTERMINATIONTRACKER *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                               + 136LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
          *(_QWORD *)(v31 + 24),
          (*(_DWORD *)(*(_QWORD *)(v31 + 48) + 4LL) >> 6) & 0xF,
          a6.Value,
          v24);
      }
      v31 = v45;
    }
    while ( v45 );
  }
}
