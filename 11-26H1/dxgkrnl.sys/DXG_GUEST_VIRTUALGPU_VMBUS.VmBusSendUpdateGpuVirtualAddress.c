/*
 * XREFs of ?VmBusSendUpdateGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IIPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@@Z
 * Callers:
 *     DxgkUpdateGpuVirtualAddress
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
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        int a3,
        int a4,
        struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *a5)
{
  unsigned __int64 v8; // rax
  UINT v9; // esi
  unsigned int v10; // r8d
  unsigned int v11; // edi
  struct DXGKVMB_COMMAND_BASE *v12; // rbx
  unsigned int v13; // ebx
  int HostProcess; // eax
  D3DKMT_HANDLE v15; // eax
  __int64 v16; // r9
  unsigned int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // r12d
  int Ptr_high; // r15d
  UINT i; // esi
  unsigned __int64 v24; // rdi
  int v25; // eax
  unsigned int v26; // r8d
  _EX_RUNDOWN_REF **AllocationUnsafe; // rax
  _EX_RUNDOWN_REF *v29; // [rsp+50h] [rbp-1A8h] BYREF
  struct DXGPROCESS *v30; // [rsp+58h] [rbp-1A0h]
  _EX_RUNDOWN_REF *v31; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v32[8]; // [rsp+68h] [rbp-190h] BYREF
  __int64 v33; // [rsp+70h] [rbp-188h]
  char v34; // [rsp+78h] [rbp-180h]
  _BYTE v35[32]; // [rsp+80h] [rbp-178h] BYREF
  struct DXGKVMB_COMMAND_BASE *v36[2]; // [rsp+A0h] [rbp-158h] BYREF
  unsigned int v37; // [rsp+B0h] [rbp-148h]

  v30 = a2;
  v33 = *((_QWORD *)this + 9);
  v34 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 200LL) == 1 )
  {
    v8 = (unsigned __int64)a5->NumOperations << 6;
    if ( v8 > 0xFFFFFFFF )
    {
      v9 = -1;
      v10 = 55;
    }
    else
    {
      v9 = a5->NumOperations << 6;
      v10 = v8 | 0x38;
    }
    v11 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v9 >= 0x20000 || v10 > 0x20000 )
    {
      v13 = -1073741637;
      goto LABEL_31;
    }
    *(_OWORD *)v36 = 0LL;
    v37 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v36, this, v10, 0LL, 0LL, 0LL);
    v12 = v36[0];
    if ( !v36[0] )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v36);
      v13 = -1073741801;
LABEL_31:
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      return v13;
    }
    LODWORD(v29) = v11;
    HostProcess = DXGPROCESS::GetHostProcess(v30);
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = HostProcess;
    *((_BYTE *)v12 + 12) = 0;
    *((_DWORD *)v12 + 3) &= 0x1FFu;
    *((_QWORD *)v12 + 2) = 19LL;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v35, (struct _KTHREAD **)v30);
    v15 = (a5->hFenceObject >> 6) & 0xFFFFFF;
    if ( v15 < *((_DWORD *)v30 + 74) )
    {
      v16 = *((_QWORD *)v30 + 35);
      v17 = *(_DWORD *)(v16 + 16LL * v15 + 8);
      if ( a5->hFenceObject >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 )
      {
        v18 = v17 & 0x1F;
        if ( v18 )
        {
          if ( v18 == 11 )
          {
            v19 = *(_QWORD *)(v16 + 16LL * v15);
            if ( v19 )
            {
              v20 = *(_DWORD *)(v19 + 44);
              *((_QWORD *)v12 + 3) = a5->FenceValue;
              *((_DWORD *)v12 + 12) = a5->Flags.Value;
              *((_DWORD *)v12 + 9) = a4;
              *((_DWORD *)v12 + 8) = a3;
              *((_DWORD *)v12 + 10) = v20;
              *((_DWORD *)v12 + 11) = a5->NumOperations;
              RtlCopyFromUser((char *)v12 + 56, a5->Operations, v9);
              v21 = 0;
              Ptr_high = 0;
              for ( i = 0; i < a5->NumOperations; ++i )
              {
                v24 = (unsigned __int64)i << 6;
                v25 = *(_DWORD *)((char *)v12 + v24 + 56);
                if ( !v25 || v25 == 3 )
                {
                  v26 = *(_DWORD *)((char *)v12 + v24 + 80);
                  if ( v26 == v21 )
                  {
                    *(_DWORD *)((char *)v12 + v24 + 80) = Ptr_high;
                  }
                  else
                  {
                    v29 = 0LL;
                    AllocationUnsafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationUnsafe(
                                                             (__int64)v30,
                                                             (DXGALLOCATIONREFERENCE *)&v31,
                                                             v26);
                    DXGALLOCATIONREFERENCE::MoveAssign(&v29, AllocationUnsafe);
                    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v31);
                    if ( !v29 )
                    {
                      v11 = -1073741811;
                      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v29);
                      goto LABEL_28;
                    }
                    v21 = *(_DWORD *)((char *)v12 + v24 + 80);
                    Ptr_high = HIDWORD(v29[2].Ptr);
                    *(_DWORD *)((char *)v12 + v24 + 80) = Ptr_high;
                    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v29);
                  }
                }
              }
              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
              v11 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                      (struct _KTHREAD **)this,
                      (unsigned __int8 *)v36[1],
                      v36[0],
                      v37);
              goto LABEL_29;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    WdLogSingleEntry2(3LL, a5->hFenceObject, -1073741811LL);
    WdLogGlobalForLineNumber = 12947;
LABEL_28:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
LABEL_29:
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v36);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
    return v11;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
  return 3221226166LL;
}
