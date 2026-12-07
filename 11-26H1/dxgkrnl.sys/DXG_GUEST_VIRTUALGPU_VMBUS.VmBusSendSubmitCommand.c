/*
 * XREFs of ?VmBusSendSubmitCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_SUBMITCOMMAND@@@Z
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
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

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        _EX_RUNDOWN_REF *a2,
        struct _D3DKMT_SUBMITCOMMAND *a3)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rsi
  unsigned int v8; // r8d
  __int64 v9; // rbx
  _OWORD *v10; // rax
  struct _D3DKMT_SUBMITCOMMAND *v11; // rcx
  __int64 v12; // rdx
  UINT i; // esi
  _EX_RUNDOWN_REF **AllocationUnsafe; // rax
  UINT j; // esi
  _EX_RUNDOWN_REF **v16; // rax
  unsigned int k; // edx
  unsigned int v18; // eax
  ULONG_PTR Count; // r11
  unsigned int v20; // ecx
  int v21; // ecx
  __int64 v22; // rax
  int v23; // eax
  _EX_RUNDOWN_REF *v25; // [rsp+50h] [rbp-1A8h] BYREF
  _EX_RUNDOWN_REF *v26; // [rsp+58h] [rbp-1A0h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-198h] BYREF
  __int64 v28; // [rsp+68h] [rbp-190h]
  char v29; // [rsp+70h] [rbp-188h]
  _BYTE v30[24]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v31; // [rsp+90h] [rbp-168h] BYREF
  int v32; // [rsp+A0h] [rbp-158h]

  v26 = a2;
  v28 = *((_QWORD *)this + 9);
  v29 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 200LL) != 1 )
  {
    v6 = -1073741130;
    goto LABEL_43;
  }
  if ( g_VgpuDisableSubmitCommand )
  {
    v6 = 0;
    goto LABEL_43;
  }
  v7 = 4LL * a3->NumHistoryBuffers;
  if ( v7 <= 0xFFFFFFFF )
  {
    if ( (unsigned int)v7 >= 0xFFFFFE68 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 12550;
    }
    else
    {
      v8 = v7 + a3->PrivateDriverDataSize + 408;
      if ( v8 >= (int)v7 + 408 )
      {
        if ( v8 <= 0x20000 )
        {
          v31 = 0LL;
          v32 = 0;
          DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v31, this, v8, 0LL, 0LL, 0LL);
          v9 = v31;
          if ( (_QWORD)v31 )
          {
            *(_QWORD *)v31 = 0LL;
            *(_DWORD *)(v9 + 8) = 0;
            *(_BYTE *)(v9 + 12) = 0;
            *(_DWORD *)(v9 + 12) &= 0x1FFu;
            *(_QWORD *)(v9 + 16) = 20LL;
            *(_DWORD *)(v9 + 8) = DXGPROCESS::GetHostProcess((DXGPROCESS *)a2);
            v10 = (_OWORD *)(v9 + 24);
            v11 = a3;
            v12 = 3LL;
            do
            {
              *v10 = *(_OWORD *)&v11->Commands;
              v10[1] = *(_OWORD *)&v11->PresentHistoryToken;
              v10[2] = *(_OWORD *)&v11->BroadcastContext[1];
              v10[3] = *(_OWORD *)&v11->BroadcastContext[5];
              v10[4] = *(_OWORD *)&v11->BroadcastContext[9];
              v10[5] = *(_OWORD *)&v11->BroadcastContext[13];
              v10[6] = *(_OWORD *)&v11->BroadcastContext[17];
              v10[7] = *(_OWORD *)&v11->BroadcastContext[21];
              v10 += 8;
              v11 = (struct _D3DKMT_SUBMITCOMMAND *)((char *)v11 + 128);
              --v12;
            }
            while ( v12 );
            RtlCopyFromUser((volatile void *)(v9 + 408), a3->HistoryBufferArray, (unsigned int)v7);
            RtlCopyFromUser(
              (volatile void *)((unsigned int)v7 + 408LL + v9),
              a3->pPrivateDriverData,
              a3->PrivateDriverDataSize);
            DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v30, (struct _KTHREAD **)a2);
            for ( i = 0; i < a3->NumPrimaries; ++i )
            {
              v25 = 0LL;
              AllocationUnsafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationUnsafe(
                                                       (__int64)a2,
                                                       (DXGALLOCATIONREFERENCE *)&v26,
                                                       *(_DWORD *)(v9 + 4LL * i + 328));
              DXGALLOCATIONREFERENCE::MoveAssign(&v25, AllocationUnsafe);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
              if ( !v25 )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 12603;
LABEL_19:
                v6 = -1073741811;
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
LABEL_20:
                DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
                goto LABEL_39;
              }
              *(_DWORD *)(v9 + 4LL * i + 328) = HIDWORD(v25[2].Ptr);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
            }
            for ( j = 0; j < a3->NumHistoryBuffers; ++j )
            {
              v25 = 0LL;
              v16 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationUnsafe(
                                          (__int64)a2,
                                          (DXGALLOCATIONREFERENCE *)&v26,
                                          *(_DWORD *)(v9 + 4LL * j + 408));
              DXGALLOCATIONREFERENCE::MoveAssign(&v25, v16);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
              if ( !v25 )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 12615;
                goto LABEL_19;
              }
              *(_DWORD *)(v9 + 4LL * j + 408) = HIDWORD(v25[2].Ptr);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
            }
            for ( k = 0; k < *(_DWORD *)(v9 + 48); ++k )
            {
              v18 = (*(_DWORD *)(v9 + 4LL * k + 52) >> 6) & 0xFFFFFF;
              if ( v18 >= LODWORD(a2[37].Count) )
              {
                goto LABEL_36;
              }
              Count = a2[35].Count;
              v20 = *(_DWORD *)(Count + 16LL * v18 + 8);
              if ( *(_DWORD *)(v9 + 4LL * k + 52) >> 30 != ((v20 >> 5) & 3) )
              {
                goto LABEL_36;
              }
              if ( (v20 & 0x2000) != 0 )
              {
                goto LABEL_36;
              }
              v21 = v20 & 0x1F;
              if ( !v21 )
              {
                goto LABEL_36;
              }
              if ( v21 != 7 )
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
LABEL_36:
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 12626;
                v6 = -1073741811;
                goto LABEL_20;
              }
              v22 = *(_QWORD *)(Count + 16LL * v18);
              if ( !v22 )
              {
                goto LABEL_36;
              }
              *(_DWORD *)(v9 + 4LL * k + 52) = *(_DWORD *)(v22 + 28);
            }
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
            v23 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(
                    (struct _KTHREAD **)this,
                    (struct DXGVMBUSMESSAGE *)&v31);
            v6 = v23;
            if ( v23 < 0 )
            {
              WdLogSingleEntry1(3LL, v23);
              WdLogGlobalForLineNumber = 12637;
            }
LABEL_39:
            DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v31);
          }
          else
          {
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 12567;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate DXGKVMB_COMMAND_SUBMITCOMMAND",
              12567LL,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v31);
            v6 = -1073741801;
          }
        }
        else
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 12560;
          v6 = -1073741637;
        }
        goto LABEL_43;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 12555;
    }
    v6 = -1073741811;
LABEL_43:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
    return v6;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 12545;
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
  return 3221225485LL;
}
