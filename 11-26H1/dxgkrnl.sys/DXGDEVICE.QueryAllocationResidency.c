/*
 * XREFs of ?QueryAllocationResidency@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@E@Z
 * Callers:
 *     DxgkQueryAllocationResidency
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VidMmQueryAllocationResidency@VIDMM_EXPORT@@QEAA?AW4_D3DKMT_ALLOCATIONRESIDENCYSTATUS@@PEAVVIDMM_GLOBAL@@PEBUVIDMM_MULTI_ALLOC@@@Z
 *     ?VmBusSendQueryAllocationResidency@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@@Z
 *     DxgkLogInternalTriageEvent
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DXGDEVICE::QueryAllocationResidency(
        DXGDEVICE *this,
        struct _D3DKMT_QUERYALLOCATIONRESIDENCY *a2,
        char a3)
{
  char v3; // r12
  D3DKMT_HANDLE hResource; // r8d
  UINT *p_AllocationCount; // r15
  int v8; // ebx
  ULONG_PTR j; // r14
  int v11; // eax
  __int64 v12; // rax
  __int64 i; // r14
  unsigned int v14; // r12d
  __int64 v15; // rcx
  D3DKMT_ALLOCATIONRESIDENCYSTATUS AllocationResidency; // eax
  _BYTE v17[80]; // [rsp+58h] [rbp-50h] BYREF
  _EX_RUNDOWN_REF *v18; // [rsp+B8h] [rbp+10h] BYREF
  char v19; // [rsp+C0h] [rbp+18h]

  v19 = a3;
  v3 = a3;
  hResource = a2->hResource;
  p_AllocationCount = &a2->AllocationCount;
  if ( hResource && *p_AllocationCount )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 7243;
    return 3221225485LL;
  }
  v8 = 1;
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAllocationResidency(
             (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
             *((struct DXGPROCESS **)this + 5),
             this,
             v3,
             a2);
  }
  if ( !hResource )
  {
    v12 = *p_AllocationCount;
    if ( (_DWORD)v12 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *p_AllocationCount )
        {
          return 0LL;
        }
        v14 = v3 ? RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)&a2->phAllocationList[i]) : a2->phAllocationList[i];
        DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)&v18, v14);
        if ( !v18 )
        {
          break;
        }
        v15 = *((_QWORD *)this + 2);
        if ( *(_QWORD *)(*(_QWORD *)(v18[1].Count + 16) + 16LL) != *(_QWORD *)(v15 + 16) )
        {
          WdLogSingleEntry3(2LL, (__int64)this, (__int64)v18, -1073741811LL);
          WdLogGlobalForLineNumber = 7380;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)this,
            (__int64)v18,
            -1073741811LL,
            0LL,
            0LL);
          goto LABEL_32;
        }
        AllocationResidency = (unsigned int)VIDMM_EXPORT::VidMmQueryAllocationResidency(
                                              *(VIDMM_EXPORT **)(v15 + 760),
                                              *(struct VIDMM_GLOBAL **)(v15 + 768),
                                              (const struct VIDMM_MULTI_ALLOC *)v18[3].Count);
        v3 = v19;
        if ( v19 )
        {
          RtlWriteULongToUser(&a2->pResidencyStatus[i], AllocationResidency);
        }
        else
        {
          a2->pResidencyStatus[i] = AllocationResidency;
        }
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v18);
      }
      WdLogSingleEntry3(3LL, (__int64)this, v14, -1073741811LL);
      WdLogGlobalForLineNumber = 7371;
LABEL_32:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v18);
      return 3221225485LL;
    }
    WdLogSingleEntry3(3LL, (__int64)this, v12, -1073741811LL);
    WdLogGlobalForLineNumber = 7425;
    return 3221225485LL;
  }
  DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v18, hResource);
  if ( !v18 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741811LL);
    WdLogGlobalForLineNumber = 7261;
LABEL_9:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v18);
    return 3221225485LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v18[1].Count + 16) + 16LL) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
  {
    WdLogSingleEntry3(2LL, (__int64)this, (__int64)v18, -1073741811LL);
    WdLogGlobalForLineNumber = 7270;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
      (__int64)this,
      (__int64)v18,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)&v18[10], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  for ( j = v18[3].Count; j; j = *(_QWORD *)(j + 64) )
  {
    v11 = VIDMM_EXPORT::VidMmQueryAllocationResidency(
            *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
            *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
            *(const struct VIDMM_MULTI_ALLOC **)(j + 24));
    if ( v11 == 3 )
    {
      v8 = 3;
      break;
    }
    if ( v11 == 2 )
    {
      v8 = 2;
    }
  }
  if ( v3 )
  {
    RtlWriteULongToUser(a2->pResidencyStatus, v8);
  }
  else
  {
    *a2->pResidencyStatus = v8;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v18);
  return 0LL;
}
