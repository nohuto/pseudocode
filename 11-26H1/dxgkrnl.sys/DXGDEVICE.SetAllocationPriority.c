/*
 * XREFs of ?SetAllocationPriority@DXGDEVICE@@QEAAJPEAU_D3DKMT_SETALLOCATIONPRIORITY@@E@Z
 * Callers:
 *     ?VmBusSetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSetAllocationPriority
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VmBusSendSetAllocationPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_SETALLOCATIONPRIORITY@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlReadULongFromUser
 */

__int64 __fastcall DXGDEVICE::SetAllocationPriority(DXGDEVICE *this, struct _D3DKMT_SETALLOCATIONPRIORITY *a2, char a3)
{
  D3DKMT_HANDLE hResource; // r8d
  UINT *p_AllocationCount; // r14
  _EX_RUNDOWN_REF *v8; // rdx
  unsigned int ULongFromUser; // esi
  ULONG_PTR i; // rbx
  __int64 v11; // rdx
  UINT j; // r15d
  unsigned int v14; // r12d
  UINT v15; // ebx
  _BYTE v16[24]; // [rsp+58h] [rbp-40h] BYREF
  _EX_RUNDOWN_REF *v17; // [rsp+B8h] [rbp+20h] BYREF

  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetAllocationPriority(
             (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
             *((struct DXGPROCESS **)this + 5),
             (_EX_RUNDOWN_REF *)this,
             a2);
  }
  hResource = a2->hResource;
  p_AllocationCount = &a2->AllocationCount;
  if ( hResource )
  {
    if ( *p_AllocationCount )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 6860;
    }
    else
    {
      DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v17, hResource);
      v8 = v17;
      if ( v17 )
      {
        if ( (DXGDEVICE *)v17[1].Count == this )
        {
          if ( a3 )
          {
            ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)a2->pPriorities);
            v8 = v17;
          }
          else
          {
            ULongFromUser = *a2->pPriorities;
          }
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)&v8[10], 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
          for ( i = v17[3].Count; ; i = *(_QWORD *)(i + 64) )
          {
            if ( !i )
            {
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
              DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
              return 0LL;
            }
            v11 = *(_QWORD *)(i + 24);
            if ( !v11 )
            {
              break;
            }
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                        + 8LL)
                                                            + 184LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
              v11,
              ULongFromUser);
          }
          WdLogSingleEntry1(2LL, i);
          WdLogGlobalForLineNumber = 6917;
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
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
          return -1073741811LL;
        }
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v17, -1073741811LL);
        WdLogGlobalForLineNumber = 6882;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
          (__int64)this,
          (__int64)v17,
          -1073741811LL,
          0LL,
          0LL);
      }
      else
      {
        WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741811LL);
        WdLogGlobalForLineNumber = 6873;
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
    }
    return 3221225485LL;
  }
  if ( *p_AllocationCount )
  {
    for ( j = 0; ; ++j )
    {
      if ( j >= *p_AllocationCount )
      {
        return 0LL;
      }
      if ( a3 )
      {
        v14 = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)&a2->phAllocationList[j]);
        v15 = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)&a2->pPriorities[j]);
      }
      else
      {
        v14 = a2->phAllocationList[j];
        v15 = a2->pPriorities[j];
      }
      DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)&v17, v14);
      if ( !v17 )
      {
        break;
      }
      if ( (DXGDEVICE *)v17[1].Count != this )
      {
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v17, -1073741811LL);
        WdLogGlobalForLineNumber = 6982;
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
        goto LABEL_26;
      }
      if ( !v17[3].Count )
      {
        WdLogSingleEntry1(2LL, (__int64)v17);
        WdLogGlobalForLineNumber = 6991;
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
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
        return -1073741811LL;
      }
      (*(void (__fastcall **)(_QWORD, ULONG_PTR, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                        + 184LL))(
        *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
        v17[3].Count,
        v15);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
    }
    WdLogSingleEntry3(3LL, (__int64)this, v14, -1073741811LL);
    WdLogGlobalForLineNumber = 6973;
LABEL_26:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
    return 3221225485LL;
  }
  return 0LL;
}
