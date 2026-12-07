/*
 * XREFs of ?VmBusSendQueryAllocationResidency@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@@Z
 * Callers:
 *     ?QueryAllocationResidency@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAllocationResidency(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        char a4,
        struct _D3DKMT_QUERYALLOCATIONRESIDENCY *a5)
{
  __int64 AllocationCount; // rdx
  __int64 v8; // rax
  const wchar_t *v9; // r9
  unsigned int v11; // r8d
  __int64 v12; // rbx
  UINT v13; // eax
  _EX_RUNDOWN_REF *v14; // r15
  int Count; // esi
  D3DKMT_HANDLE hResource; // r8d
  D3DKMT_HANDLE Ptr_high; // ecx
  UINT i; // r12d
  const D3DKMT_HANDLE *phAllocationList; // rax
  unsigned int *v20; // rcx
  unsigned int v21; // r8d
  UINT v22; // ebx
  UINT v23; // r12d
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *v24; // rdx
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *pResidencyStatus; // rax
  unsigned int Destination; // [rsp+54h] [rbp-1B4h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-1B0h] BYREF
  UINT v29; // [rsp+5Ch] [rbp-1ACh]
  _EX_RUNDOWN_REF *v30; // [rsp+60h] [rbp-1A8h] BYREF
  int v31; // [rsp+68h] [rbp-1A0h]
  _EX_RUNDOWN_REF *v32[2]; // [rsp+70h] [rbp-198h] BYREF
  struct DXGPROCESS *v33; // [rsp+80h] [rbp-188h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v34; // [rsp+88h] [rbp-180h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v35; // [rsp+90h] [rbp-178h]
  _BYTE v36[24]; // [rsp+98h] [rbp-170h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-158h] BYREF
  int v38; // [rsp+C0h] [rbp-148h]

  v33 = a2;
  v34 = this;
  v35 = this;
  AllocationCount = a5->AllocationCount;
  if ( (a5->hResource == 0) == ((_DWORD)AllocationCount == 0) )
  {
    WdLogSingleEntry0(2LL);
    v8 = 11729LL;
    v9 = L"Invalid resource and allocation count";
LABEL_3:
    WdLogGlobalForLineNumber = v8;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v11 = 56;
  if ( (_DWORD)AllocationCount )
  {
    if ( (unsigned __int64)(4 * AllocationCount) > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2LL, AllocationCount, 56LL);
      v8 = 11736LL;
    }
    else
    {
      if ( (unsigned int)(4 * AllocationCount + 56) >= 0x38 )
      {
        v11 = 4 * AllocationCount + 56;
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL, AllocationCount, 56LL);
      v8 = 11741LL;
    }
    v9 = L"Math overflow";
    goto LABEL_3;
  }
LABEL_8:
  v37 = 0LL;
  v38 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v37, this, v11, 0LL, 0LL, 0LL);
  v12 = v37;
  if ( !(_QWORD)v37 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11750;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGKVMB_COMMAND_QUERYALLOCATIONRESIDENCY",
      11750LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v37);
    return 3221225495LL;
  }
  *(_QWORD *)v37 = 0LL;
  *(_DWORD *)(v12 + 8) = 0;
  *(_BYTE *)(v12 + 12) = 0;
  *(_DWORD *)(v12 + 12) &= 0x1FFu;
  *(_QWORD *)(v12 + 16) = 41LL;
  *(_DWORD *)(v12 + 8) = *((_DWORD *)a2 + 122);
  *(_DWORD *)(v12 + 24) = *((_DWORD *)a3 + 118);
  *(_DWORD *)(v12 + 40) = a5->AllocationCount;
  v13 = 1;
  if ( !a5->hResource )
  {
    v13 = a5->AllocationCount;
  }
  v29 = v13;
  v31 = 4 * v13;
  v28 = (4 * v13 + 11) & 0xFFFFFFF8;
  v14 = (_EX_RUNDOWN_REF *)operator new[](v28, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v32[1] = v14;
  if ( v14 )
  {
    Count = -1073741811;
    LODWORD(v30) = -1073741811;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v36, (struct _KTHREAD **)a2);
    hResource = a5->hResource;
    if ( hResource )
    {
      DXGPROCESS::GetResourceUnsafe((__int64)a2, (DXGRESOURCEREFERENCE *)&v30, hResource);
      if ( !v30 || (Ptr_high = HIDWORD(v30[2].Ptr)) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 11781;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid resource handle",
          11781LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v30);
LABEL_22:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
        goto LABEL_41;
      }
      a5->hResource = Ptr_high;
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v30);
    }
    else
    {
      for ( i = 0; i < a5->AllocationCount; ++i )
      {
        Destination = 0;
        phAllocationList = a5->phAllocationList;
        v20 = (unsigned int *)&phAllocationList[i];
        if ( a4 )
        {
          RtlCopyFromUser(&Destination, (volatile void *)&phAllocationList[i], 4uLL);
          v21 = Destination;
        }
        else
        {
          v21 = *v20;
          Destination = *v20;
        }
        DXGPROCESS::GetAllocationUnsafe((__int64)v33, (DXGALLOCATIONREFERENCE *)v32, v21);
        if ( !v32[0] || (v32[0][16].Count & 4) == 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 11814;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid allocation handle",
            11814LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v32);
          goto LABEL_22;
        }
        *(_DWORD *)(v12 + 4LL * i + 56) = HIDWORD(v32[0][2].Ptr);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v32);
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
    Count = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
              (struct _KTHREAD **)v34,
              (struct DXGVMBUSMESSAGE *)&v37,
              (char *)v14,
              &v28);
    if ( Count >= 0 )
    {
      Count = -1073741823;
      if ( v28 >= v31 + 4 )
      {
        Count = v14->Count;
        if ( SLODWORD(v14->Count) >= 0 )
        {
          v22 = 0;
          v23 = v29;
          while ( v22 < v23 )
          {
            v24 = (D3DKMT_ALLOCATIONRESIDENCYSTATUS *)&v14->Ptr + v22 + 1;
            pResidencyStatus = a5->pResidencyStatus;
            if ( a4 )
            {
              RtlCopyToUser(&pResidencyStatus[v22], v24, 4uLL);
            }
            else
            {
              pResidencyStatus[v22] = *v24;
            }
            ++v22;
          }
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11769;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate D3DKMT_ALLOCATIONRESIDENCYSTATUS",
      11769LL,
      0LL,
      0LL,
      0LL,
      0LL);
    Count = -1073741801;
  }
LABEL_41:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
  if ( Count < 0 )
  {
    WdLogSingleEntry1(2LL, Count);
    WdLogGlobalForLineNumber = 11867;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendQueryAllocationResidency failed: 0x%I64x",
      Count,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v37);
  return (unsigned int)Count;
}
