/*
 * XREFs of ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 * Callers:
 *     ?CheckPrimaryContentTile@VIDPNSOURCEINFO@@AEAAJPEAVDXGDEVICE@@IIPEBUtagRECT@@PEAVCOREDEVICEACCESS@@PEAI3@Z
 *     ?DxgkCddLock@@YAJPEAU_D3DKMT_LOCK@@I@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLock
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?VidMmWaitOnAllocationDmaReferences@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@IK@Z
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::Lock(DXGDEVICE *this, struct _D3DKMT_LOCK *a2, struct COREDEVICEACCESS *a3, char a4)
{
  int v6; // r12d
  __int64 Value; // r8
  int v8; // edx
  __int64 v9; // r13
  D3DKMT_HANDLE v10; // r15d
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  unsigned int v18; // r14d
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // ecx
  int v22; // ecx
  _EX_RUNDOWN_REF *v23; // rdx
  _EX_RUNDOWN_REF *v24; // rax
  DXGDEVICE *Count; // r9
  ULONG_PTR v26; // rdx
  int v27; // r14d
  __int64 v28; // r13
  __int16 v29; // r12
  D3DKMT_HANDLE v30; // r15d
  unsigned int v31; // eax
  __int64 v32; // r10
  unsigned int v33; // edx
  __int64 result; // rax
  D3DKMT_HANDLE hAllocation; // eax
  __int64 v36; // rbx
  struct DXGPROCESS *Current; // rax
  unsigned int v38; // ebx
  int v39; // eax
  int v40; // eax
  const char *v41; // rdx
  D3DKMT_HANDLE v42; // [rsp+50h] [rbp-30h]
  _EX_RUNDOWN_REF *v43; // [rsp+58h] [rbp-28h] BYREF
  struct _D3DKMT_LOCK2 v44; // [rsp+60h] [rbp-20h] BYREF
  int i; // [rsp+C0h] [rbp+40h]
  char v47; // [rsp+D8h] [rbp+58h]

  v47 = a4;
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    hAllocation = a2->hAllocation;
    memset(&v44, 0, sizeof(v44));
    v44.hAllocation = hAllocation;
    v36 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
    result = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
               (DXG_GUEST_VIRTUALGPU_VMBUS *)(v36 + 4776),
               Current,
               this,
               &v44,
               1u);
    if ( (int)result >= 0 )
    {
      a2->pData = v44.pData;
    }
    return result;
  }
  v6 = 1;
  for ( i = 1; ; i = 2 )
  {
    Value = a2->Flags.Value;
    if ( (unsigned int)Value >= 0x800 )
    {
      break;
    }
    if ( (a2->NumPages == 0) != (a2->pPages == 0LL) )
    {
      v38 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, a2->NumPages, -1073741811LL);
      WdLogGlobalForLineNumber = 64;
      return v38;
    }
    v8 = (a2->Flags.Value & 4) == 0;
    if ( (Value & 8) != 0 )
    {
      v8 = 3 - ((a2->Flags.Value & 4) != 0);
    }
    v9 = *((_QWORD *)this + 5);
    v10 = a2->hAllocation;
    v11 = v8 | 4;
    if ( (Value & 0x20) == 0 )
    {
      v11 = v8;
    }
    v12 = v11 | 8;
    if ( (Value & 0x40) == 0 )
    {
      v12 = v11;
    }
    v13 = v12 | 0x10;
    if ( (Value & 0x80u) == 0LL )
    {
      v13 = v12;
    }
    v14 = v13 | 0x20;
    if ( (Value & 0x100) == 0 )
    {
      v14 = v13;
    }
    v15 = v14 | 0x48;
    if ( (Value & 0x200) == 0 )
    {
      v15 = v14;
    }
    v16 = v15 | 0x80;
    if ( (Value & 0x400) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x200;
    if ( (Value & 1) == 0 )
    {
      v17 = v16;
    }
    v18 = v17 | 0x400;
    if ( !a4 )
    {
      v18 = v17;
    }
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
    v19 = (v10 >> 6) & 0xFFFFFF;
    if ( v19 < *(_DWORD *)(v9 + 296) )
    {
      v20 = *(_QWORD *)(v9 + 280);
      v21 = *(_DWORD *)(v20 + 16LL * v19 + 8);
      if ( v10 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 )
      {
        v22 = v21 & 0x1F;
        if ( v22 )
        {
          if ( v22 == 5 )
          {
            v23 = *(_EX_RUNDOWN_REF **)(v20 + 16LL * v19);
            goto LABEL_29;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v23 = 0LL;
LABEL_29:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v43, v23);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
    KeLeaveCriticalRegion();
    v24 = v43;
    if ( !v43 )
    {
      v38 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, a2->hAllocation, -1073741811LL);
      WdLogGlobalForLineNumber = 126;
LABEL_50:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
      return v38;
    }
    if ( !v43[3].Count )
    {
      v38 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, a2->hAllocation, (__int64)v43, -1073741811LL);
      WdLogGlobalForLineNumber = 137;
      goto LABEL_50;
    }
    Count = (DXGDEVICE *)v43[1].Count;
    if ( Count != this )
    {
      v38 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)v43, (__int64)this, (__int64)Count, -1073741811LL);
      WdLogGlobalForLineNumber = 148;
      goto LABEL_50;
    }
    if ( (*(_DWORD *)(v43[6].Count + 4) & 2) == 0 )
    {
      v26 = v43[5].Count;
      if ( v26 )
      {
        if ( (*(_DWORD *)(v26 + 4) & 3) == 1 )
        {
          if ( !(*(unsigned __int8 (__fastcall **)(ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                         + 8LL)
                                                             + 1296LL))(v43[3].Count) )
          {
            v40 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 444LL);
            if ( (v40 & 0x10) == 0 && (v40 & 8) == 0 )
            {
              v38 = -1073741811;
              WdLogSingleEntry3(3LL, (__int64)this, a2->hAllocation, -1073741811LL);
              WdLogGlobalForLineNumber = 168;
              goto LABEL_50;
            }
          }
          v24 = v43;
        }
      }
    }
    if ( v6 == 1 )
    {
      v18 |= 0x100u;
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD, _QWORD, UINT, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                                  + 8LL)
                                                                                      + 248LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            v24[3].Count,
            a2->hAllocation & 0x3F,
            v18,
            a2->PrivateDriverData,
            &a2->pData);
    v28 = *((_QWORD *)this + 5);
    v29 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                       + 264LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            v43[3].Count);
    v42 = a2->hAllocation;
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v28 + 248));
    v30 = 0;
    v31 = (v42 >> 6) & 0xFFFFFF;
    if ( v31 < *(_DWORD *)(v28 + 296) )
    {
      v32 = *(_QWORD *)(v28 + 280);
      v33 = *(_DWORD *)(v32 + 16LL * v31 + 8);
      if ( v42 >> 30 == ((v33 >> 5) & 3) && (v33 & 0x2000) == 0 && (v33 & 0x1F) != 0 )
      {
        *(_DWORD *)(v32 + 16LL * v31 + 8) = v33 ^ ((unsigned __int16)v33 ^ (unsigned __int16)(v29 << 7)) & 0x1F80;
        v30 = (*(_DWORD *)(*(_QWORD *)(v28 + 280) + 16LL * v31 + 8) >> 7) & 0x3F | v42 & 0x3FFFFFC0 | ((*(_DWORD *)(*(_QWORD *)(v28 + 280) + 16LL * v31 + 8) & 0xFFFFFFE0) << 25);
      }
    }
    *(_QWORD *)(v28 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v28 + 248), 0);
    KeLeaveCriticalRegion();
    a2->hAllocation = v30;
    if ( v27 != -1071775484
      || (COREDEVICEACCESS::Release(a3),
          v27 = VIDMM_EXPORT::VidMmWaitOnAllocationDmaReferences(
                  *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                  (struct VIDMM_MULTI_ALLOC *)v43[3].Count,
                  a2->hAllocation & 0x3F,
                  2u),
          v27 < 0) )
    {
LABEL_43:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
      return (unsigned int)v27;
    }
    v39 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
    v27 = v39;
    if ( v39 < 0 )
    {
      WdLogSingleEntry1(4LL, v39);
      WdLogGlobalForLineNumber = 213;
      COREDEVICEACCESS::AcquireSharedUncheck(a3, v41);
      v38 = v27;
      goto LABEL_50;
    }
    a2->Flags.Value &= ~0x80u;
    if ( i != 1 )
    {
      goto LABEL_43;
    }
    v6 = 2;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v43);
    a4 = v47;
  }
  v38 = -1073741811;
  WdLogSingleEntry3(3LL, (__int64)this, Value, -1073741811LL);
  WdLogGlobalForLineNumber = 54;
  return v38;
}
