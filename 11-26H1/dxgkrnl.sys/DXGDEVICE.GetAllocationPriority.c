/*
 * XREFs of ?GetAllocationPriority@DXGDEVICE@@QEAAJPEBU_D3DKMT_GETALLOCATIONPRIORITY@@E@Z
 * Callers:
 *     ?VmBusGetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkGetAllocationPriority
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VmBusSendGetAllocationPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEAU_D3DKMT_GETALLOCATIONPRIORITY@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DXGDEVICE::GetAllocationPriority(DXGDEVICE *this, struct _D3DKMT_GETALLOCATIONPRIORITY *a2, char a3)
{
  D3DKMT_HANDLE hResource; // r8d
  UINT *p_AllocationCount; // r14
  unsigned int v9; // r14d
  ULONG_PTR i; // rsi
  __int64 v11; // rdx
  UINT j; // esi
  __int64 v13; // r12
  unsigned int v14; // r15d
  _QWORD *v15; // r9
  ULONG_PTR Count; // rdx
  _EX_RUNDOWN_REF *v17; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+B8h] [rbp+20h] BYREF

  v19 = 0;
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetAllocationPriority(
             (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
             *((struct DXGPROCESS **)this + 5),
             this,
             a2);
  }
  hResource = a2->hResource;
  p_AllocationCount = &a2->AllocationCount;
  if ( hResource )
  {
    if ( *p_AllocationCount )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 7041;
      return 3221225485LL;
    }
    if ( a2->phAllocationList )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 7051;
      return 3221225485LL;
    }
    DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v17, hResource);
    if ( !v17 || *(_DWORD *)(v17[1].Count + 468) != a2->hDevice )
    {
      WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741811LL);
      WdLogGlobalForLineNumber = 7063;
LABEL_24:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
      return 3221225485LL;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)&v17[10], 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
    v9 = 0;
    for ( i = v17[3].Count; i; i = *(_QWORD *)(i + 64) )
    {
      v11 = *(_QWORD *)(i + 24);
      if ( !v11 )
      {
        WdLogSingleEntry1(2LL, i);
        WdLogGlobalForLineNumber = 7079;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Allocation 0x%p does not have a VidMm handle",
          i,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
        goto LABEL_24;
      }
      (*(void (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                          + 8LL)
                                                              + 1112LL))(
        *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
        v11,
        &v19);
      if ( v9 <= v19 )
      {
        v9 = v19;
      }
    }
    if ( a3 )
    {
      RtlWriteULongToUser(a2->pPriorities, v9);
    }
    else
    {
      *a2->pPriorities = v9;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
  }
  else if ( *p_AllocationCount )
  {
    for ( j = 0; ; ++j )
    {
      if ( j >= *p_AllocationCount )
      {
        return 0LL;
      }
      v13 = j;
      v14 = a3 ? RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)&a2->phAllocationList[v13]) : a2->phAllocationList[v13];
      DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)&v17, v14);
      if ( !v17 )
      {
        break;
      }
      v15 = (_QWORD *)*((_QWORD *)this + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v17[1].Count + 16) + 16LL) != v15[2] )
      {
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v17, -1073741811LL);
        WdLogGlobalForLineNumber = 7164;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          (__int64)this,
          (__int64)v17,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_33;
      }
      Count = v17[3].Count;
      if ( !Count )
      {
        WdLogSingleEntry1(2LL, (__int64)v17);
        WdLogGlobalForLineNumber = 7180;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Allocation 0x%p does not have a VidMm handle",
          (__int64)v17,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_33;
      }
      (*(void (__fastcall **)(_QWORD, ULONG_PTR, unsigned int *))(*(_QWORD *)(v15[95] + 8LL) + 1112LL))(
        v15[96],
        Count,
        &v19);
      if ( a3 )
      {
        RtlWriteULongToUser(&a2->pPriorities[j], v19);
      }
      else
      {
        a2->pPriorities[v13] = v19;
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
    }
    WdLogSingleEntry3(3LL, (__int64)this, v14, -1073741811LL);
    WdLogGlobalForLineNumber = 7155;
LABEL_33:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
    return 3221225485LL;
  }
  return 0LL;
}
