/*
 * XREFs of ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 * Callers:
 *     DxgkOfferAllocations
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
 *     ?VidMmOfferAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?VmBusSendOfferAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_OFFERALLOCATIONS@@PEBI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGDEVICE::OfferAllocations(DXGDEVICE *this, struct _D3DKMT_OFFERALLOCATIONS *a2, char a3)
{
  _EX_RUNDOWN_REF *v6; // rbx
  __int64 NumAllocations; // rdi
  D3DKMT_HANDLE *pResources; // rdx
  D3DKMT_HANDLE *HandleList; // r12
  _BYTE *Pool2; // r15
  UINT v11; // r12d
  UINT i; // edi
  __int64 v14; // r13
  DXGALLOCATIONREFERENCE *AllocationSafe; // r12
  ULONG_PTR Count; // rdx
  int v17; // eax
  unsigned int v18; // r12d
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v24; // rbx
  ULONG_PTR j; // rbx
  struct VIDMM_MULTI_ALLOC *v26; // r8
  int v27; // eax
  _EX_RUNDOWN_REF *v28; // [rsp+50h] [rbp-B8h] BYREF
  _EX_RUNDOWN_REF *v29; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v30[16]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE *v31; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+80h] [rbp-88h]
  _BYTE v33[64]; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+C8h] [rbp-40h]

  v28 = (_EX_RUNDOWN_REF *)this;
  v6 = 0LL;
  v29 = 0LL;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3133LL) )
  {
    WdLogSingleEntry2(4LL, (__int64)this, 0LL);
    WdLogGlobalForLineNumber = 8485;
    v19 = 0;
    goto LABEL_30;
  }
  NumAllocations = a2->NumAllocations;
  if ( !(_DWORD)NumAllocations )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8494;
    goto LABEL_30;
  }
  pResources = a2->pResources;
  HandleList = (D3DKMT_HANDLE *)a2->HandleList;
  if ( (pResources != 0LL) == (HandleList != 0LL) )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8503;
    goto LABEL_30;
  }
  if ( pResources )
  {
    HandleList = pResources;
  }
  Pool2 = 0LL;
  P = 0LL;
  v34 = 0;
  if ( (unsigned int)NumAllocations <= 0x10 )
  {
    P = v33;
    memset(v33, 0, 4LL * (unsigned int)NumAllocations);
    Pool2 = v33;
LABEL_8:
    v34 = NumAllocations;
    goto LABEL_9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)NumAllocations >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumAllocations, 'KgxD');
    P = Pool2;
    goto LABEL_8;
  }
LABEL_9:
  if ( a3 )
  {
    if ( !Pool2 )
    {
      WdLogSingleEntry2(6LL, (__int64)this, a2->NumAllocations);
      WdLogGlobalForLineNumber = 8518;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Cannot allocate allocation handle array 0x%I64x",
        (__int64)this,
        a2->NumAllocations,
        0LL,
        0LL,
        0LL);
      if ( P != v33 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v19 = -1073741801;
      goto LABEL_29;
    }
    RtlCopyFromUser(Pool2, HandleList, 4LL * a2->NumAllocations);
    v31 = Pool2;
  }
  else
  {
    Pool2 = HandleList;
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) <= 0x10u )
    {
      goto LABEL_16;
    }
    v22 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    Current = DXGPROCESS::GetCurrent(v21, v20);
    v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOfferAllocations(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v22 + 4776),
            Current,
            this,
            a2,
            (const unsigned int *)Pool2);
    goto LABEL_35;
  }
  if ( !a2->pResources )
  {
    for ( i = 0; i < a2->NumAllocations; ++i )
    {
      v14 = *(unsigned int *)&Pool2[4 * i];
      AllocationSafe = DXGPROCESS::GetAllocationSafe(
                         *((_QWORD *)this + 5),
                         (DXGALLOCATIONREFERENCE *)&v28,
                         *(_DWORD *)&Pool2[4 * i]);
      if ( v6 )
      {
        ExReleaseRundownProtection(v6 + 11);
      }
      v29 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      v6 = v29;
      *(_QWORD *)AllocationSafe = 0LL;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v28);
      if ( !v6 )
      {
        v19 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, v14, -1073741811LL);
        WdLogGlobalForLineNumber = 8626;
        goto LABEL_35;
      }
      if ( (DXGDEVICE *)v6[1].Count != this )
      {
        v19 = -1073741811;
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v6, -1073741811LL);
        WdLogGlobalForLineNumber = 8636;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Allocation 0x%p does not belong to the provided adapter, returning 0x%I64x",
          (__int64)this,
          (__int64)v6,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_35;
      }
      Count = v6[3].Count;
      if ( !Count )
      {
        WdLogSingleEntry1(2LL, (__int64)v6);
        WdLogGlobalForLineNumber = 8644;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Allocation 0x%p does not have a VidMm handle",
          (__int64)v6,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_40:
        if ( P != v33 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v19 = -1073741811;
        goto LABEL_29;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                 + 760LL)
                                                                                     + 8LL)
                                                                         + 624LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
              Count,
              (unsigned int)a2->Priority,
              a2->Flags.Value);
      v18 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, (__int64)v6, v17);
        WdLogGlobalForLineNumber = 8659;
        if ( P != v33 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v19 = v18;
        goto LABEL_29;
      }
    }
    goto LABEL_16;
  }
  v11 = 0;
LABEL_15:
  if ( v11 < a2->NumAllocations )
  {
    v24 = *(unsigned int *)&Pool2[4 * v11];
    DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v28, *(_DWORD *)&Pool2[4 * v11]);
    if ( v28 )
    {
      if ( (DXGDEVICE *)v28[1].Count == this )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, (struct DXGFASTMUTEX *const)&v28[10], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
        for ( j = v28[3].Count; ; j = *(_QWORD *)(j + 64) )
        {
          if ( !j )
          {
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v28);
            ++v11;
            goto LABEL_15;
          }
          v26 = *(struct VIDMM_MULTI_ALLOC **)(j + 24);
          if ( !v26 )
          {
            WdLogSingleEntry1(2LL, j);
            WdLogGlobalForLineNumber = 8591;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Allocation 0x%p does not have a VidMm handle",
              j,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v28);
            goto LABEL_40;
          }
          v27 = VIDMM_EXPORT::VidMmOfferAllocation(
                  *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                  v26,
                  a2->Priority,
                  a2->Flags);
          v19 = v27;
          if ( v27 < 0 )
          {
            break;
          }
        }
        WdLogSingleEntry3(3LL, (__int64)this, j, v27);
        WdLogGlobalForLineNumber = 8606;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
      }
      else
      {
        v19 = -1073741811;
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v28, -1073741811LL);
        WdLogGlobalForLineNumber = 8577;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Resource 0x%p does not belong to the provided adapter, returning 0x%I64x",
          (__int64)this,
          (__int64)v28,
          -1073741811LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v19 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, v24, -1073741811LL);
      WdLogGlobalForLineNumber = 8567;
    }
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v28);
LABEL_35:
    if ( P != v33 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
LABEL_29:
    v34 = 0;
    P = 0LL;
LABEL_30:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v29);
    return v19;
  }
LABEL_16:
  if ( P != v33 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  P = 0LL;
  v34 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v29);
  return 0LL;
}
