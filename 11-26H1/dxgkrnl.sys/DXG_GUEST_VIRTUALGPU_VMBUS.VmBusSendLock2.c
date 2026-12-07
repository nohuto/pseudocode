/*
 * XREFs of ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 * Callers:
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkLock2Internal
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_LOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned __int64 *v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ecx
  int v14; // ecx
  _EX_RUNDOWN_REF *v15; // rdx
  unsigned int *v16; // rbx
  int v18; // edi
  PVOID v19; // rax
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdi
  int HostProcess; // eax
  _MDL *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r13
  int v30; // edi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v32; // eax
  __int64 v33; // rbx
  const wchar_t *v34; // r9
  _MDL *Mdl; // rax
  __int64 v36; // r9
  __int64 v37; // r8
  unsigned __int64 i; // rdx
  __int64 v39; // rcx
  NTSTATUS v40; // eax
  __int64 v41; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v42; // rax
  PVOID VirtualAddress; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Length[2]; // [rsp+58h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v45; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v46[24]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+90h] [rbp-70h]
  __int128 v49; // [rsp+1A0h] [rbp+A0h] BYREF
  int v50; // [rsp+1B0h] [rbp+B0h]
  int v51; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int64 v52; // [rsp+2C8h] [rbp+1C8h]
  char v53[16]; // [rsp+2D0h] [rbp+1D0h] BYREF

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
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&VirtualAddress, v15);
  _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  v16 = (unsigned int *)VirtualAddress;
  v45 = (_EX_RUNDOWN_REF *)VirtualAddress;
  VirtualAddress = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&VirtualAddress);
  if ( !v16 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11275;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v45);
    return -1073741811LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v16 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    v18 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)v16, -1073741811LL);
    WdLogGlobalForLineNumber = 11283;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v16,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_60;
  }
  *(_QWORD *)Length = v16[30];
  if ( !*((_QWORD *)v16 + 13) )
  {
    *(_QWORD *)v53 = *((_QWORD *)v16 + 6);
    v49 = 0LL;
    v50 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v49, this, 0x40u, 0LL, 0LL, 0LL);
    v24 = v49;
    if ( !(_QWORD)v49 )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v49);
      v18 = -1073741801;
      goto LABEL_60;
    }
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_BYTE *)(v24 + 12) = 0;
    *(_DWORD *)(v24 + 12) &= 0x1FFu;
    *(_QWORD *)v24 = 0LL;
    *(_DWORD *)(v24 + 8) = HostProcess;
    *(_QWORD *)(v24 + 16) = 23LL;
    *(_BYTE *)(v24 + 48) = 0;
    *(_QWORD *)(v24 + 52) = 0LL;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v46, (struct _KTHREAD **)a2);
    *(_DWORD *)(v24 + 28) = v16[5];
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
    v26 = 0LL;
    *(_DWORD *)(v24 + 24) = *((_DWORD *)a3 + 118);
    *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v24 + 32) = a4->Flags.0;
    if ( a5 )
    {
      *(_BYTE *)(v24 + 48) = 1;
      *(_QWORD *)(v24 + 52) = 0LL;
    }
    LODWORD(VirtualAddress) = 16;
    v18 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v49,
            (char *)&v51,
            (unsigned int *)&VirtualAddress);
    if ( v18 < 0 )
    {
      goto LABEL_58;
    }
    v18 = -1073741823;
    if ( (unsigned int)VirtualAddress < 0x10 )
    {
      goto LABEL_58;
    }
    v18 = v51;
    if ( v51 < 0 )
    {
      goto LABEL_58;
    }
    v29 = *(_QWORD *)v53;
    VirtualAddress = 0LL;
    v30 = (*(_DWORD *)(*(_QWORD *)v53 + 4LL) & 0x80000) != 0 ? 4 : 1028;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v28, v27);
    v32 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, ULONG *, int, int))VirtualMemoryInterface)(
            -1LL,
            &VirtualAddress,
            0LL,
            Length,
            8392704,
            v30);
    v18 = v32;
    if ( v32 >= 0 )
    {
      Mdl = IoAllocateMdl(0LL, Length[0], 0, 0, 0LL);
      v26 = Mdl;
      if ( Mdl )
      {
        v36 = 0LL;
        v37 = *(_QWORD *)Length >> 12;
        for ( i = v52 >> 12; (unsigned int)v36 < (unsigned int)v37; v36 = (unsigned int)(v36 + 1) )
        {
          v39 = i++;
          *((_QWORD *)&Mdl[1].Next + v36) = v39;
        }
        v40 = MmRotatePhysicalView(VirtualAddress, (PSIZE_T)Length, Mdl, MmToFrameBufferNoCopy, 0LL, 0LL);
        v18 = v40;
        if ( v40 >= 0 )
        {
          v16[18] |= 0x80000u;
          *((_QWORD *)v16 + 13) = VirtualAddress;
          *((_QWORD *)v16 + 14) = v52;
          _InterlockedAdd((volatile signed __int32 *)v16 + 24, 1u);
          _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
          _InterlockedAdd(&g_VgpuNumAllocationsLocked, 1u);
          g_VgpuNumLockedBytes += *(_QWORD *)Length;
          a4->pData = VirtualAddress;
          goto LABEL_56;
        }
        this = (DXG_GUEST_VIRTUALGPU_VMBUS *)v40;
        WdLogSingleEntry1(2LL, v40);
        v34 = L"MmRotatePhysicalView failed: 0x%I64x";
        WdLogGlobalForLineNumber = 11424;
        v33 = 0LL;
      }
      else
      {
        v18 = -1073741801;
        WdLogSingleEntry2(2LL, *((_QWORD *)this + 9), -1073741801LL);
        this = (DXG_GUEST_VIRTUALGPU_VMBUS *)*((_QWORD *)this + 9);
        v34 = L"Adapter 0x%I64x: Failed to allocate memory for CPU visible buffer, returning 0x%I64x";
        WdLogGlobalForLineNumber = 11409;
        v33 = -1073741801LL;
      }
    }
    else
    {
      v33 = v32;
      WdLogSingleEntry2(2LL, (__int64)this, v32);
      v34 = L"Adapter 0x%I64x: Failed to allocate memory, returning 0x%I64x";
      WdLogGlobalForLineNumber = 11401;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v34, (__int64)this, v33, 0LL, 0LL, 0LL);
    WdLogSingleEntry1(2LL, v18);
    WdLogGlobalForLineNumber = 11441;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendLock2 failed: 0x%I64x", v18, 0LL, 0LL, 0LL, 0LL);
    if ( VirtualAddress )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x40000) != 0 )
      {
        MmUnmapLockedPages(VirtualAddress, v26);
      }
      else
      {
        v42 = DxgkGetVirtualMemoryInterface((__int64)VirtualAddress, v41);
        (*((void (__fastcall **)(__int64, PVOID *, ULONG *, __int64))v42 + 2))(-1LL, &VirtualAddress, Length, 0x8000LL);
      }
    }
    if ( !v26 )
    {
LABEL_57:
      if ( v18 >= 0 )
      {
LABEL_59:
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v49);
        goto LABEL_60;
      }
LABEL_58:
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 11464;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendLock2 failed: 0x%I64x",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_59;
    }
LABEL_56:
    IoFreeMdl(v26);
    goto LABEL_57;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)v16 + 24) == 1 && !(v16[32] & 1 | ((v16[32] & 2) != 0)) )
  {
    _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
  }
  if ( (v16[32] & 2) != 0 && (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1760) & 1) != 0 )
  {
    v19 = *(PVOID *)(*((_QWORD *)v16 + 13) + 32LL);
  }
  else
  {
    v20 = *((_BYTE *)v16 + 128);
    if ( (v20 & 1) != 0 )
    {
      v21 = *((_QWORD *)v16 + 13);
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      {
        v19 = *(PVOID *)(v21 + 24);
      }
      else
      {
        v19 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
      }
    }
    else
    {
      if ( *((_BYTE *)this + 80) && (v20 & 2) == 0 )
      {
        v47 = 0LL;
        v48 = 0;
        DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v47, this, 0x40u, 0LL, 0LL, 0LL);
        v22 = v47;
        *(_DWORD *)(v22 + 8) = DXGPROCESS::GetHostProcess(a2);
        *(_BYTE *)(v22 + 12) = 0;
        *(_DWORD *)(v22 + 12) &= 0x1FFu;
        *(_QWORD *)v22 = 0LL;
        *(_BYTE *)(v22 + 48) = 0;
        *(_QWORD *)(v22 + 52) = 0LL;
        *(_QWORD *)(v22 + 16) = 23LL;
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v46, (struct _KTHREAD **)a2);
        *(_DWORD *)(v22 + 28) = v16[5];
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
        *(_DWORD *)(v22 + 24) = *((_DWORD *)a3 + 118);
        *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v22 + 32) = a4->Flags.0;
        if ( a5 )
        {
          *(_BYTE *)(v22 + 48) = 1;
          *(_QWORD *)(v22 + 52) = 0LL;
        }
        LODWORD(VirtualAddress) = 16;
        if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                    (struct _KTHREAD **)this,
                    (struct DXGVMBUSMESSAGE *)&v47,
                    v53,
                    (unsigned int *)&VirtualAddress) < 0
          || (unsigned int)VirtualAddress < 0x10 )
        {
          LOBYTE(v23) = 1;
          UnlockParavirtualizedAllocationOnGuest((struct DXGALLOCATION *)v16, v23);
          *((_QWORD *)v16 + 13) = 0LL;
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v47);
          v18 = -1073741823;
          goto LABEL_60;
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v47);
      }
      v19 = (PVOID)*((_QWORD *)v16 + 13);
    }
  }
  a4->pData = v19;
  v18 = 0;
LABEL_60:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v45);
  return (unsigned int)v18;
}
