/*
 * XREFs of ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkLock2
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_UNLOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned __int64 *v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ecx
  int v14; // ecx
  _EX_RUNDOWN_REF *v15; // rdx
  struct DXGALLOCATION *v16; // rdi
  __int64 v18; // rdx
  unsigned int v19; // ebx
  struct DXGKVMB_COMMAND_BASE *v20; // rcx
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // [rsp+20h] [rbp-E0h]
  struct DXGALLOCATION *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+70h] [rbp-90h]

  hAllocation = a4->hAllocation;
  v6 = (unsigned __int64 *)((char *)a2 + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
  v11 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a2 + 74) )
  {
    goto LABEL_7;
  }
  v12 = *((_QWORD *)a2 + 35);
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8);
  if ( hAllocation >> 30 != ((v13 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v13 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v14 = v13 & 0x1F;
  if ( !v14 )
  {
    goto LABEL_7;
  }
  if ( v14 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v15 = 0LL;
    goto LABEL_8;
  }
  v15 = *(_EX_RUNDOWN_REF **)(v12 + 16LL * v11);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v24, v15);
  _InterlockedAdd((volatile signed __int32 *)a2 + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  v16 = v24[0];
  if ( !v24[0] )
  {
    WdLogSingleEntry1(2LL, a4->hAllocation);
    v23 = a4->hAllocation;
    WdLogGlobalForLineNumber = 11480;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid allocation handle: 0x%I64x",
      v23,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v24);
    return -1073741811LL;
  }
  v18 = *(_QWORD *)(*((_QWORD *)v24[0] + 1) + 16LL);
  if ( *(_QWORD *)(v18 + 16) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    v19 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)v24[0], -1073741811LL);
    WdLogGlobalForLineNumber = 11488;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v24[0],
      -1073741811LL,
      0LL,
      0LL);
LABEL_20:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v24);
    return v19;
  }
  if ( *((_DWORD *)v24[0] + 24)
    && _InterlockedExchangeAdd((volatile signed __int32 *)v24[0] + 24, 0xFFFFFFFF) == 1
    && (*((_BYTE *)v16 + 128) & 3) == 0 )
  {
    _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 0xFFFFFFFF);
    if ( !*((_BYTE *)this + 80) )
    {
      LOBYTE(v18) = 1;
      UnlockParavirtualizedAllocationOnGuest(v24[0], v18);
    }
    v26 = 0;
    *(_OWORD *)v25 = 0LL;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v25, this, 0x28u, 0LL, 0LL, 0LL);
    v20 = v25[0];
    if ( !v25[0] )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
      v19 = -1073741801;
      goto LABEL_20;
    }
    *((_DWORD *)v25[0] + 2) = *((_DWORD *)a2 + 122);
    *((_BYTE *)v20 + 12) = 0;
    *((_DWORD *)v20 + 3) &= 0x1FFu;
    *((_BYTE *)v20 + 32) = a5;
    *(_QWORD *)v20 = 0LL;
    *((_QWORD *)v20 + 2) = 24LL;
    *((_DWORD *)v20 + 7) = *((_DWORD *)v16 + 5);
    *((_DWORD *)v20 + 6) = *((_DWORD *)a3 + 118);
    v21 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v25[1],
            v25[0],
            v26);
    v22 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 11532;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendUnlock2 failed: 0x%I64x",
        v22,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v24);
    return (unsigned int)v22;
  }
  else
  {
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v24);
    return 0LL;
  }
}
