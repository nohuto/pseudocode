/*
 * XREFs of ?VmBusSendCddGdiCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBU_D3DKMT_RENDER@@@Z
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGCONTEXT *a3,
        const struct _D3DKMT_RENDER *a4)
{
  UINT CommandLength; // ecx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  UINT AllocationCount; // eax
  size_t v13; // rbx
  struct DXGKVMB_COMMAND_BASE *v14; // r14
  __int64 v15; // rsi
  unsigned int v16; // r12d
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // ecx
  int v21; // ecx
  _EX_RUNDOWN_REF *v22; // rdx
  int v23; // eax
  _EX_RUNDOWN_REF *v24[2]; // [rsp+50h] [rbp-178h] BYREF
  struct DXGKVMB_COMMAND_BASE *v25[2]; // [rsp+60h] [rbp-168h] BYREF
  unsigned int v26; // [rsp+70h] [rbp-158h]

  CommandLength = a4->CommandLength;
  if ( CommandLength > 0x20000 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 11631LL;
    v10 = L"CommandLength is invalid";
LABEL_3:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount > 0x4000 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 11636LL;
    v10 = L"AllocationCount is invalid";
    goto LABEL_3;
  }
  v13 = 8 * AllocationCount;
  *(_OWORD *)v25 = 0LL;
  v26 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v25, this, v13 + CommandLength + 56, 0LL, 0LL, 0LL);
  v14 = v25[0];
  if ( v25[0] )
  {
    *((_BYTE *)v25[0] + 12) = 0;
    *((_DWORD *)v14 + 3) &= 0x1FFu;
    *((_DWORD *)v14 + 2) = 0;
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 2) = 40LL;
    *((_DWORD *)v14 + 2) = *((_DWORD *)a2 + 122);
    *((_DWORD *)v14 + 8) = a4->AllocationCount;
    *((_DWORD *)v14 + 7) = a4->CommandLength;
    *((_QWORD *)v14 + 5) = a4->pNewCommandBuffer;
    *((_DWORD *)v14 + 12) = a4->Flags;
    *((_DWORD *)v14 + 6) = *((_DWORD *)a3 + 7);
    memmove((char *)v14 + 56, a4->pNewAllocationList, v13);
    memmove((char *)v14 + v13 + 56, a4->pNewCommandBuffer, a4->CommandLength);
    v16 = 0;
    if ( !a4->AllocationCount )
    {
LABEL_17:
      v23 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
              (struct _KTHREAD **)this,
              (unsigned __int8 *)v25[1],
              v25[0],
              v26);
      v15 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 11667;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendCddGdiCommand failed: 0x%I64x",
          v15,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_19;
    }
    while ( 1 )
    {
      hAllocation = a4->pNewAllocationList[v16].hAllocation;
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
      v18 = (hAllocation >> 6) & 0xFFFFFF;
      if ( v18 < *((_DWORD *)a2 + 74) )
      {
        v19 = *((_QWORD *)a2 + 35);
        v20 = *(_DWORD *)(v19 + 16LL * v18 + 8);
        if ( hAllocation >> 30 == ((v20 >> 5) & 3) && (v20 & 0x2000) == 0 )
        {
          v21 = v20 & 0x1F;
          if ( v21 )
          {
            if ( v21 == 5 )
            {
              v22 = *(_EX_RUNDOWN_REF **)(v19 + 16LL * v18);
              goto LABEL_16;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v22 = 0LL;
LABEL_16:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v24, v22);
      _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
      KeLeaveCriticalRegion();
      *((_DWORD *)v14 + 2 * v16 + 14) = HIDWORD(v24[0][2].Ptr);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v24);
      if ( ++v16 >= a4->AllocationCount )
      {
        goto LABEL_17;
      }
    }
  }
  LODWORD(v15) = -1073741801;
LABEL_19:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
  return (unsigned int)v15;
}
