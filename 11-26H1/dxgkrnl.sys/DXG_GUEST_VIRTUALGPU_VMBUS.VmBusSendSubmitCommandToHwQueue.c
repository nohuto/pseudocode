/*
 * XREFs of ?VmBusSendSubmitCommandToHwQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@@Z
 * Callers:
 *     DxgkSubmitCommandToHwQueueInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?VmBusSendSyncOrAsyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        _EX_RUNDOWN_REF *a2,
        const struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  unsigned int v8; // r8d
  __int64 v9; // rdi
  UINT PrivateDriverDataSize; // eax
  UINT i; // esi
  _EX_RUNDOWN_REF **AllocationUnsafe; // rax
  unsigned int v13; // eax
  ULONG_PTR Count; // r9
  unsigned int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  int v18; // eax
  _EX_RUNDOWN_REF *v20; // [rsp+50h] [rbp-1A8h] BYREF
  _EX_RUNDOWN_REF *v21; // [rsp+58h] [rbp-1A0h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-198h] BYREF
  __int64 v23; // [rsp+68h] [rbp-190h]
  char v24; // [rsp+70h] [rbp-188h]
  _BYTE v25[24]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v26; // [rsp+90h] [rbp-168h] BYREF
  int v27; // [rsp+A0h] [rbp-158h]

  v21 = a2;
  v23 = *((_QWORD *)this + 9);
  v24 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 200LL) == 1 )
  {
    if ( g_VgpuDisableSubmitCommand )
    {
      v6 = 0;
      goto LABEL_34;
    }
    v7 = 4 * a3->NumPrimaries;
    if ( (unsigned int)v7 >= 0xFFFFFFB0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 12669;
    }
    else
    {
      v8 = v7 + a3->PrivateDriverDataSize + 80;
      if ( v8 >= (int)v7 + 80 )
      {
        if ( v8 <= 0x20000 )
        {
          v26 = 0LL;
          v27 = 0;
          DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v26, this, v8, 0LL, 0LL, 0LL);
          v9 = v26;
          if ( (_QWORD)v26 )
          {
            *(_QWORD *)v26 = 0LL;
            *(_DWORD *)(v9 + 8) = 0;
            *(_BYTE *)(v9 + 12) = 0;
            *(_DWORD *)(v9 + 12) &= 0x1FFu;
            *(_QWORD *)(v9 + 16) = 52LL;
            *(_DWORD *)(v9 + 8) = DXGPROCESS::GetHostProcess((DXGPROCESS *)a2);
            *(_OWORD *)(v9 + 24) = *(_OWORD *)&a3->hHwQueue;
            *(_OWORD *)(v9 + 40) = *(_OWORD *)&a3->CommandBuffer;
            *(_OWORD *)(v9 + 56) = *(_OWORD *)&a3->pPrivateDriverData;
            *(_QWORD *)(v9 + 72) = a3->WrittenPrimaries;
            if ( a3->NumPrimaries )
            {
              RtlCopyFromUser((volatile void *)(v9 + 80), (volatile void *)a3->WrittenPrimaries, (unsigned int)v7);
            }
            PrivateDriverDataSize = a3->PrivateDriverDataSize;
            if ( PrivateDriverDataSize )
            {
              RtlCopyFromUser((volatile void *)(v7 + v9 + 80), a3->pPrivateDriverData, PrivateDriverDataSize);
            }
            DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v25, (struct _KTHREAD **)a2);
            for ( i = 0; i < a3->NumPrimaries; ++i )
            {
              v20 = 0LL;
              AllocationUnsafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationUnsafe(
                                                       (__int64)a2,
                                                       (DXGALLOCATIONREFERENCE *)&v21,
                                                       *(_DWORD *)(v9 + 4LL * i + 80));
              DXGALLOCATIONREFERENCE::MoveAssign(&v20, AllocationUnsafe);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v21);
              if ( !v20 )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 12731;
                v6 = -1073741811;
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v20);
LABEL_19:
                DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25);
                goto LABEL_30;
              }
              *(_DWORD *)(v9 + 4LL * i + 80) = HIDWORD(v20[2].Ptr);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v20);
            }
            v13 = (*(_DWORD *)(v9 + 24) >> 6) & 0xFFFFFF;
            if ( v13 < LODWORD(a2[37].Count) )
            {
              Count = a2[35].Count;
              v15 = *(_DWORD *)(Count + 16LL * v13 + 8);
              if ( *(_DWORD *)(v9 + 24) >> 30 == ((v15 >> 5) & 3) && (v15 & 0x2000) == 0 )
              {
                v16 = v15 & 0x1F;
                if ( v16 )
                {
                  if ( v16 == 15 )
                  {
                    v17 = *(_QWORD *)(Count + 16LL * v13);
                    if ( v17 )
                    {
                      *(_DWORD *)(v9 + 24) = *(_DWORD *)(v17 + 28);
                      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25);
                      v18 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(
                              (struct _KTHREAD **)this,
                              (struct DXGVMBUSMESSAGE *)&v26);
                      v6 = v18;
                      if ( v18 < 0 )
                      {
                        WdLogSingleEntry1(3LL, v18);
                        WdLogGlobalForLineNumber = 12751;
                      }
LABEL_30:
                      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v26);
                      goto LABEL_34;
                    }
                  }
                  else
                  {
                    WdLogSingleEntry0(2LL);
                    WdLogGlobalForLineNumber = 318;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Handle type mismatch",
                      318LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
              }
            }
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 12741;
            v6 = -1073741811;
            goto LABEL_19;
          }
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 12689;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate DXGKVMB_COMMAND_SUBMITCOMMANDTOHWQUEUE",
            12689LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v26);
          v6 = -1073741801;
        }
        else
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 12681;
          v6 = -1073741637;
        }
LABEL_34:
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
        return v6;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 12675;
    }
    v6 = -1073741811;
    goto LABEL_34;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
  return 3221226166LL;
}
