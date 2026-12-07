/*
 * XREFs of ?VmBusSendReclaimAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@PEBI@Z
 * Callers:
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyToUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReclaimAllocations(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        const struct DXGDEVICE *a3,
        const struct DXGPAGINGQUEUE *a4,
        struct _D3DKMT_RECLAIMALLOCATIONS2 *a5,
        const unsigned int *a6)
{
  __int64 v9; // rax
  const wchar_t *v10; // r9
  UINT NumAllocations; // eax
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 i; // r15
  __int64 j; // r15
  unsigned int v17; // r14d
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rbx
  BOOL *pDiscarded; // rcx
  _EX_RUNDOWN_REF *v23; // [rsp+50h] [rbp-1A8h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-1A0h] BYREF
  int v25; // [rsp+5Ch] [rbp-19Ch]
  DXG_GUEST_VIRTUALGPU_VMBUS *v26; // [rsp+68h] [rbp-190h]
  const struct DXGDEVICE *v27; // [rsp+70h] [rbp-188h]
  _BYTE v28[24]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v29; // [rsp+90h] [rbp-168h] BYREF
  int v30; // [rsp+A0h] [rbp-158h]

  v26 = this;
  v27 = a3;
  if ( !a4 )
  {
    WdLogSingleEntry0(2LL, this);
    v9 = 10931LL;
    v10 = L"Paging queue must be present";
LABEL_3:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    return -1073741811LL;
  }
  NumAllocations = a5->NumAllocations;
  if ( NumAllocations > 0x8000 )
  {
    WdLogSingleEntry0(2LL, this);
    v9 = 10936LL;
    v10 = L"NumAllocations is invalid";
    goto LABEL_3;
  }
  v25 = 4 * NumAllocations;
  v24 = (4 * NumAllocations + 51) & 0xFFFFFFF8;
  v29 = 0LL;
  v30 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v29, this, v24 + 4 * NumAllocations + 44, 0LL, 0LL, 0LL);
  v13 = v29;
  if ( !(_QWORD)v29 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 10948;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate storage for input buffer",
      10948LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v29);
    return -1073741811LL;
  }
  LODWORD(v14) = -1073741811;
  *(_QWORD *)v29 = 0LL;
  *(_DWORD *)(v13 + 8) = 0;
  *(_BYTE *)(v13 + 12) = 0;
  *(_DWORD *)(v13 + 12) &= 0x1FFu;
  *(_QWORD *)(v13 + 16) = 58LL;
  *(_DWORD *)(v13 + 24) = *((_DWORD *)a3 + 118);
  *(_DWORD *)(v13 + 8) = *((_DWORD *)a2 + 122);
  *(_DWORD *)(v13 + 32) = a5->NumAllocations;
  *(_DWORD *)(v13 + 28) = *((_DWORD *)a4 + 7);
  *(_BYTE *)(v13 + 37) = a5->pDiscarded != 0LL;
  if ( a5->pResources )
  {
    *(_BYTE *)(v13 + 36) = 1;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v28, (struct _KTHREAD **)a2);
    for ( i = 0LL; (unsigned int)i < a5->NumAllocations; i = (unsigned int)(i + 1) )
    {
      DXGPROCESS::GetResourceUnsafe((__int64)a2, (DXGRESOURCEREFERENCE *)&v23, a6[i]);
      if ( !v23 )
      {
        WdLogSingleEntry3(3LL, (__int64)a3, a6[i], -1073741811LL);
        WdLogGlobalForLineNumber = 10972;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v23);
        goto LABEL_20;
      }
      *(_DWORD *)(v13 + 4 * i + 40) = HIDWORD(v23[2].Ptr);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v23);
    }
  }
  else
  {
    *(_BYTE *)(v13 + 36) = 0;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v28, (struct _KTHREAD **)a2);
    for ( j = 0LL; (unsigned int)j < a5->NumAllocations; j = (unsigned int)(j + 1) )
    {
      DXGPROCESS::GetAllocationUnsafe((__int64)a2, (DXGALLOCATIONREFERENCE *)&v23, a6[j]);
      if ( !v23 )
      {
        WdLogSingleEntry3(3LL, (__int64)a3, a6[j], -1073741811LL);
        WdLogGlobalForLineNumber = 10990;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v23);
LABEL_20:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
        goto LABEL_30;
      }
      *(_DWORD *)(v13 + 4 * j + 40) = HIDWORD(v23[2].Ptr);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v23);
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
  v17 = v25 + 44;
  v18 = (unsigned int)(v25 + 44) + v13;
  v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
          (struct _KTHREAD **)v26,
          (struct DXGVMBUSMESSAGE *)&v29,
          (char *)v18,
          &v24);
  v14 = v19;
  if ( v19 < 0 || v24 > v17 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 11000;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendOfferAllocations failed: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( (int)v14 >= 0 )
    {
      LODWORD(v14) = -1073741823;
    }
  }
  else
  {
    v20 = *(int *)(v18 + 8);
    LODWORD(v14) = v20;
    if ( (int)v20 >= 0 )
    {
      pDiscarded = a5->pDiscarded;
      if ( pDiscarded )
      {
        RtlCopyToUser(pDiscarded, (volatile void *)(v18 + 12), 4LL * a5->NumAllocations);
      }
      a5->PagingFenceValue = *(_QWORD *)v18;
    }
    else
    {
      v21 = *(int *)(v18 + 8);
      WdLogSingleEntry1(2LL, v20);
      WdLogGlobalForLineNumber = 11010;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendOfferAllocations failed by host: 0x%I64x",
        v21,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
LABEL_30:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v29);
  return (unsigned int)v14;
}
