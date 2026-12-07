/*
 * XREFs of ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 * Callers:
 *     ?CheckPrimaryContentTile@VIDPNSOURCEINFO@@AEAAJPEAVDXGDEVICE@@IIPEBUtagRECT@@PEAVCOREDEVICEACCESS@@PEAI3@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCddUnlock@@YAJPEAU_D3DKMT_UNLOCK@@I@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLock
 *     DxgkUnlock
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGDEVICE::Unlock(DXGDEVICE *this, const struct _D3DKMT_UNLOCK *a2, char a3)
{
  __int64 NumAllocations; // rdx
  D3DKMT_HANDLE *phAllocations; // rcx
  int v7; // r13d
  UINT v8; // r12d
  unsigned int v9; // r8d
  D3DKMT_HANDLE hDevice; // r14d
  struct DXGALLOCATION *v11; // rdx
  DXGDEVICE *v12; // r9
  int v13; // eax
  int v14; // r14d
  unsigned int v16; // r14d
  __int64 v17; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v19; // r13
  unsigned int v20; // r14d
  struct DXGALLOCATION *DisplayedPrimary; // rax
  unsigned int Destination; // [rsp+50h] [rbp-48h] BYREF
  int v23; // [rsp+54h] [rbp-44h]
  struct DXGALLOCATION *v24[8]; // [rsp+58h] [rbp-40h] BYREF
  char v25; // [rsp+B0h] [rbp+18h]
  struct _D3DKMT_UNLOCK2 v26; // [rsp+B8h] [rbp+20h] BYREF

  v25 = a3;
  NumAllocations = a2->NumAllocations;
  if ( !(_DWORD)NumAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 255;
    return 3221225485LL;
  }
  phAllocations = (D3DKMT_HANDLE *)a2->phAllocations;
  if ( !phAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 264;
    return 3221225485LL;
  }
  if ( (*((_BYTE *)this + 1917) & 1) == 0 )
  {
    v7 = 0;
    v8 = 0;
    v26.hDevice = 0;
    while ( 1 )
    {
      v23 = v7;
      if ( v8 >= a2->NumAllocations )
      {
        return (unsigned int)v7;
      }
      Destination = 0;
      if ( a3 )
      {
        RtlCopyFromUser(&Destination, (volatile void *)&a2->phAllocations[v8], 4uLL);
        v9 = Destination;
      }
      else
      {
        v9 = a2->phAllocations[v8];
        Destination = v9;
      }
      hDevice = v9 & 0x3F;
      v26.hDevice = hDevice;
      DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)v24, v9);
      v11 = v24[0];
      if ( !v24[0] )
      {
        WdLogSingleEntry3(3LL, (__int64)this, Destination, -1073741811LL);
        WdLogGlobalForLineNumber = 343;
LABEL_20:
        v14 = -1073741811;
        goto LABEL_14;
      }
      if ( !*((_QWORD *)v24[0] + 3) )
      {
        WdLogSingleEntry4(3LL, (__int64)this, Destination, (__int64)v24[0], -1073741811LL);
        WdLogGlobalForLineNumber = 353;
        goto LABEL_20;
      }
      if ( !*((_DWORD *)this + 116) )
      {
        break;
      }
LABEL_11:
      v12 = (DXGDEVICE *)*((_QWORD *)v11 + 1);
      if ( v12 != this )
      {
        WdLogSingleEntry4(3LL, (__int64)v11, (__int64)this, (__int64)v12, -1073741811LL);
        WdLogGlobalForLineNumber = 388;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v24);
        return 3221225485LL;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                              + 760LL)
                                                                                  + 8LL)
                                                                      + 256LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
              *((_QWORD *)v11 + 3),
              hDevice,
              0LL);
      v14 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry4(3LL, (__int64)this, Destination, (__int64)v24[0], v13);
        WdLogGlobalForLineNumber = 404;
      }
LABEL_14:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v24);
      v26.hDevice = ++v8;
      if ( v7 < 0 )
      {
        v14 = v7;
      }
      v7 = v14;
      a3 = v25;
    }
    v16 = *(_DWORD *)(*((_QWORD *)v24[0] + 6) + 4LL);
    if ( (v16 & 4) == 0 || !v25 )
    {
LABEL_24:
      hDevice = v26.hDevice;
      goto LABEL_11;
    }
    v19 = *((_QWORD *)this + 237);
    if ( v19 )
    {
      if ( !DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)this + 237)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 371;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsCoreResourceSharedOwner()",
          371LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_DWORD *)this + 152) != 1 )
      {
        goto LABEL_42;
      }
      v20 = (v16 >> 6) & 0xF;
      if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v19 + 3232), this, v20) )
      {
        goto LABEL_42;
      }
      DisplayedPrimary = DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)this, v20);
      v11 = v24[0];
      if ( DisplayedPrimary == v24[0] )
      {
        DXGDEVICE::UpdateDodFrontBuffer((ADAPTER_RENDER **)this, v24[0]);
LABEL_42:
        v11 = v24[0];
      }
    }
    v7 = v23;
    goto LABEL_24;
  }
  if ( (_DWORD)NumAllocations != 1 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 275;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: NumAllocations must be 1, returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v26 = 0LL;
  if ( a3 )
  {
    RtlCopyFromUser(&v26.hAllocation, phAllocations, 4uLL);
  }
  else
  {
    v26.hAllocation = *phAllocations;
  }
  v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  Current = DXGPROCESS::GetCurrent((__int64)phAllocations, NumAllocations);
  return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
           (DXG_GUEST_VIRTUALGPU_VMBUS *)(v17 + 4776),
           Current,
           this,
           &v26,
           1u);
}
