/*
 * XREFs of ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 * Callers:
 *     DxgkReclaimAllocations
 *     DxgkReclaimAllocations2
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VidMmReclaimAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?VmBusSendReclaimAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@PEBI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DXGDEVICE::ReclaimAllocations(
        DXGDEVICE *this,
        struct DXGPAGINGQUEUE *a2,
        struct _D3DKMT_RECLAIMALLOCATIONS2 *a3,
        char a4)
{
  _EX_RUNDOWN_REF *v7; // rbx
  __int64 NumAllocations; // r15
  D3DKMT_HANDLE *pResources; // rdx
  unsigned int *HandleList; // r9
  _BYTE *Pool2; // r14
  UINT v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // r14
  DXGALLOCATIONREFERENCE *AllocationSafe; // r12
  DXGDEVICE *Count; // r8
  ULONG_PTR v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r14d
  BOOL *v21; // rcx
  _EX_RUNDOWN_REF *v22; // rax
  unsigned int v24; // ebx
  __int64 v25; // rbx
  DXGDEVICE *v26; // r8
  ULONG_PTR v27; // r14
  int v28; // r12d
  struct VIDMM_MULTI_ALLOC *v29; // r9
  struct VIDMM_PAGING_QUEUE *v30; // r8
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v37; // r8
  BOOL *v38; // rax
  __int64 i; // rbx
  BOOL *pDiscarded; // rax
  UINT j; // edx
  int v43; // [rsp+54h] [rbp-104h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-100h]
  _EX_RUNDOWN_REF *v45; // [rsp+60h] [rbp-F8h] BYREF
  _EX_RUNDOWN_REF *v46; // [rsp+68h] [rbp-F0h] BYREF
  int v47; // [rsp+70h] [rbp-E8h]
  volatile void *Source; // [rsp+78h] [rbp-E0h]
  DXGDEVICE *v49; // [rsp+80h] [rbp-D8h]
  _EX_RUNDOWN_REF *v50; // [rsp+88h] [rbp-D0h] BYREF
  int v51; // [rsp+90h] [rbp-C8h]
  struct DXGPAGINGQUEUE *v52; // [rsp+98h] [rbp-C0h]
  _BYTE v53[16]; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE *v54; // [rsp+B0h] [rbp-A8h]
  PVOID P; // [rsp+C0h] [rbp-98h]
  _BYTE v56[64]; // [rsp+C8h] [rbp-90h] BYREF
  int v57; // [rsp+108h] [rbp-50h]

  v52 = a2;
  v49 = this;
  v7 = 0LL;
  v46 = 0LL;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3133LL) )
  {
    if ( a3->pDiscarded )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v51 = i;
        if ( (unsigned int)i >= a3->NumAllocations )
        {
          break;
        }
        pDiscarded = a3->pDiscarded;
        if ( a4 )
        {
          RtlWriteULongToUser(&pDiscarded[i], 0);
        }
        else
        {
          pDiscarded[i] = 0;
        }
      }
    }
    WdLogSingleEntry2(4LL, (__int64)this, 0LL);
    WdLogGlobalForLineNumber = 8706;
    v24 = 0;
    goto LABEL_38;
  }
  NumAllocations = a3->NumAllocations;
  if ( !(_DWORD)NumAllocations )
  {
    v24 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8715;
    goto LABEL_38;
  }
  pResources = a3->pResources;
  HandleList = (unsigned int *)a3->HandleList;
  if ( (pResources != 0LL) != (HandleList != 0LL) )
  {
    if ( pResources )
    {
      HandleList = a3->pResources;
    }
    Source = HandleList;
    Pool2 = 0LL;
    P = 0LL;
    v57 = 0;
    if ( (unsigned int)NumAllocations > 0x10 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)NumAllocations < 4 )
      {
LABEL_9:
        v12 = 0;
        if ( a4 )
        {
          if ( !Pool2 )
          {
            WdLogSingleEntry2(6LL, (__int64)this, a3->NumAllocations);
            WdLogGlobalForLineNumber = 8741;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Device 0x%I64x: Cannot allocate allocation handle array 0x%I64x",
              (__int64)this,
              a3->NumAllocations,
              0LL,
              0LL,
              0LL);
            if ( P != v56 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v24 = -1073741801;
            goto LABEL_59;
          }
          RtlCopyFromUser(Pool2, HandleList, 4LL * a3->NumAllocations);
          HandleList = (unsigned int *)Pool2;
          Source = Pool2;
          v54 = Pool2;
          Pool2 = P;
        }
        if ( (*((_BYTE *)this + 1917) & 1) != 0 )
        {
          if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) <= 0x10u )
          {
            if ( a3->pDiscarded )
            {
              for ( j = 0; j < a3->NumAllocations; ++j )
              {
                a3->pDiscarded[j] = 0;
              }
            }
            if ( P != v56 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v24 = 0;
            goto LABEL_59;
          }
          v35 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
          Current = DXGPROCESS::GetCurrent(v34, v33);
          v24 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReclaimAllocations(
                  (DXG_GUEST_VIRTUALGPU_VMBUS *)(v35 + 4776),
                  Current,
                  this,
                  v52,
                  a3,
                  (const unsigned int *)Source);
        }
        else
        {
          v13 = 0;
          v44 = 0;
          if ( !a3->pResources )
          {
            while ( 1 )
            {
              if ( v12 >= a3->NumAllocations )
              {
                goto LABEL_31;
              }
              v14 = HandleList[v12];
              AllocationSafe = DXGPROCESS::GetAllocationSafe(
                                 *((_QWORD *)this + 5),
                                 (DXGALLOCATIONREFERENCE *)&v50,
                                 HandleList[v12]);
              if ( v7 )
              {
                ExReleaseRundownProtection(v7 + 11);
              }
              v46 = *(_EX_RUNDOWN_REF **)AllocationSafe;
              v7 = v46;
              *(_QWORD *)AllocationSafe = 0LL;
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
              if ( !v7 )
              {
                v24 = -1073741811;
                WdLogSingleEntry3(3LL, (__int64)this, v14, -1073741811LL);
                WdLogGlobalForLineNumber = 8905;
                if ( P != v56 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                goto LABEL_37;
              }
              Count = (DXGDEVICE *)v7[1].Count;
              if ( Count != this )
              {
                break;
              }
              v17 = v7[3].Count;
              if ( !v17 )
              {
                WdLogSingleEntry1(2LL, (__int64)v7);
                WdLogGlobalForLineNumber = 8922;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Allocation 0x%p does not have a VidMm handle",
                  (__int64)v7,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
LABEL_35:
                if ( P != v56 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                v24 = -1073741811;
                goto LABEL_37;
              }
              v43 = 0;
              if ( v52 )
              {
                v18 = *((_QWORD *)v52 + 4);
              }
              else
              {
                v18 = 0LL;
              }
              v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, ULONG_PTR, UINT64 *, unsigned __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 632LL))(
                      *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                      v18,
                      v17,
                      &a3->PagingFenceValue,
                      (unsigned __int64)&v43 & -(__int64)(a3->pDiscarded != 0LL));
              v20 = v19;
              if ( v19 < 0 )
              {
                WdLogSingleEntry3(3LL, (__int64)this, (__int64)v7, v19);
                WdLogGlobalForLineNumber = 8939;
                if ( P != v56 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                v24 = v20;
LABEL_37:
                P = 0LL;
                v57 = 0;
                goto LABEL_38;
              }
              v13 = v44;
              if ( v19 == 259 )
              {
                v13 = 259;
              }
              v44 = v13;
              v21 = a3->pDiscarded;
              if ( v21 )
              {
                if ( a4 )
                {
                  RtlWriteULongToUser(&v21[v12], v43);
                }
                else
                {
                  v21[v12] = v43;
                }
              }
              ++v12;
              Pool2 = P;
              HandleList = (unsigned int *)Source;
            }
            WdLogSingleEntry2(2LL, (__int64)this, (__int64)Count);
            WdLogGlobalForLineNumber = 8914;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Mismatch between device and allocation device. Device: 0x%I64x, Allocation Device: 0x%I64x",
              (__int64)this,
              v7[1].Count,
              0LL,
              0LL,
              0LL);
            goto LABEL_35;
          }
          v22 = 0LL;
          while ( 1 )
          {
            v47 = (int)v22;
            if ( (unsigned int)v22 >= a3->NumAllocations )
            {
              v13 = v44;
LABEL_31:
              if ( Pool2 != v56 && Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              P = 0LL;
              v57 = 0;
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v46);
              return v13;
            }
            v50 = v22;
            v25 = HandleList[(_QWORD)v22];
            DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v45, HandleList[(_QWORD)v22]);
            if ( !v45 )
            {
              break;
            }
            v26 = (DXGDEVICE *)v45[1].Count;
            if ( v26 != this )
            {
              WdLogSingleEntry2(2LL, (__int64)this, (__int64)v26);
              WdLogGlobalForLineNumber = 8808;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Mismatch between device and resource device. Device: 0x%I64x, Resource Device: 0x%I64x",
                (__int64)this,
                v45[1].Count,
                0LL,
                0LL,
                0LL);
LABEL_76:
              DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v45);
              if ( P != v56 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              v24 = -1073741811;
              goto LABEL_59;
            }
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v53, (struct DXGFASTMUTEX *const)&v45[10], 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v53);
            v27 = v45[3].Count;
            v28 = 0;
            while ( v27 )
            {
              v29 = *(struct VIDMM_MULTI_ALLOC **)(v27 + 24);
              if ( !v29 )
              {
                WdLogSingleEntry1(2LL, v27);
                WdLogGlobalForLineNumber = 8823;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Allocation 0x%p does not have a VidMm handle",
                  v27,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v53);
                goto LABEL_76;
              }
              v43 = 0;
              if ( v52 )
              {
                v30 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)v52 + 4);
              }
              else
              {
                v30 = 0LL;
              }
              v31 = VIDMM_EXPORT::VidMmReclaimAllocation(
                      *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                      *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                      v30,
                      v29,
                      &a3->PagingFenceValue,
                      (enum _D3DDDI_RECLAIM_RESULT *)((unsigned __int64)&v43 & -(__int64)(a3->pDiscarded != 0LL)));
              v24 = v31;
              if ( v31 < 0 )
              {
                WdLogSingleEntry3(3LL, (__int64)this, v27, v31);
                WdLogGlobalForLineNumber = 8840;
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v53);
                goto LABEL_57;
              }
              v32 = v44;
              if ( v24 == 259 )
              {
                v32 = 259;
              }
              v44 = v32;
              if ( v43 == 2 )
              {
                v28 = 2;
                break;
              }
              if ( v43 == 1 )
              {
                v28 = 1;
              }
              v27 = *(_QWORD *)(v27 + 64);
            }
            v38 = a3->pDiscarded;
            if ( v38 )
            {
              if ( a4 )
              {
                RtlWriteULongToUser(&v38[(_QWORD)v50], v28);
              }
              else
              {
                v38[(_QWORD)v50] = v28;
              }
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v53);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v45);
            v22 = (_EX_RUNDOWN_REF *)(unsigned int)(v47 + 1);
            Pool2 = P;
            HandleList = (unsigned int *)Source;
          }
          v37 = v25;
          v24 = -1073741811;
          WdLogSingleEntry3(3LL, (__int64)this, v37, -1073741811LL);
          WdLogGlobalForLineNumber = 8799;
LABEL_57:
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v45);
        }
        if ( P != v56 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
LABEL_59:
        v57 = 0;
        P = 0LL;
        goto LABEL_38;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumAllocations, 'KgxD');
      P = Pool2;
    }
    else
    {
      P = v56;
      memset(v56, 0, 4LL * (unsigned int)NumAllocations);
      Pool2 = v56;
    }
    v57 = NumAllocations;
    HandleList = (unsigned int *)Source;
    goto LABEL_9;
  }
  v24 = -1073741811;
  WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
  WdLogGlobalForLineNumber = 8726;
LABEL_38:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v46);
  return v24;
}
