/*
 * XREFs of ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EvictAllAllocations@DXGDEVICE@@QEAAJXZ
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?VidMmEvictAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     ?VidMmEvictionTest@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgEscapeEvictWorker(struct _D3DKMT_VIDMM_ESCAPE *a1, struct DXGPROCESS *a2)
{
  D3DKMT_HANDLE AllocationHandle; // ebx
  struct _D3DKMT_VIDMM_ESCAPE::$F71FBFF045A0A72058B1464E93A2F307::$89DCDCB0DE9DB815B09DCB9DFFC9DFC4 *p_EvictByNtHandle; // rax
  __int64 v6; // rsi
  unsigned __int64 *v7; // r15
  char v8; // r12
  __int64 v9; // r13
  _QWORD *v10; // rdi
  __int64 Current; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  const wchar_t *v17; // r9
  int v18; // eax
  int v19; // edi
  int HostProcess; // eax
  unsigned int v21; // eax
  __int64 v22; // r12
  unsigned int v23; // edx
  _EX_RUNDOWN_REF *v24; // rdx
  __int64 v25; // rdx
  _EX_RUNDOWN_REF *v26; // rdi
  ULONG_PTR Count; // rdx
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  __int64 v30; // rdx
  unsigned int v31; // ecx
  __int64 v32; // rbx
  __int64 v33; // r13
  int v34; // eax
  __int64 v35; // rdx
  unsigned int v36; // ecx
  __int64 v37; // rbx
  ULONG_PTR v38; // rcx
  unsigned __int8 *v39; // rcx
  struct _D3DKMT_VIDMM_ESCAPE::$F71FBFF045A0A72058B1464E93A2F307::$89DCDCB0DE9DB815B09DCB9DFFC9DFC4 *v40; // rax
  int v41; // esi
  int v42; // eax
  int v43; // eax
  ULONG_PTR v44; // r8
  VIDMM_EXPORT *v45; // rcx
  __int64 v46; // rdx
  unsigned int v47; // ecx
  __int64 v48; // rbx
  ULONG_PTR v49; // rcx
  unsigned __int64 v50; // rbx
  unsigned int v51; // eax
  __int64 v52; // r13
  unsigned int v53; // edx
  _EX_RUNDOWN_REF *v54; // rdx
  __int64 v55; // rdx
  _EX_RUNDOWN_REF *v56; // rdi
  ULONG_PTR v57; // rdx
  signed __int64 v58; // rax
  signed __int64 v59; // rtt
  __int64 v60; // r15
  unsigned int v61; // r12d
  __int64 v62; // rdx
  unsigned int v63; // ecx
  __int64 v64; // r13
  __int64 v65; // rbx
  int v66; // eax
  _EX_RUNDOWN_REF *v67; // r13
  unsigned __int8 *v68; // rax
  int v69; // esi
  int v70; // eax
  struct DXGFASTMUTEX *v71; // rdx
  ULONG_PTR j; // rbx
  int v73; // eax
  ULONG_PTR i; // rbx
  __int64 v75; // rdx
  unsigned int v76; // ecx
  __int64 v77; // rbx
  ULONG_PTR v78; // rcx
  unsigned int NtHandle; // [rsp+50h] [rbp-B0h]
  _EX_RUNDOWN_REF *v80; // [rsp+58h] [rbp-A8h] BYREF
  struct _D3DKMT_VIDMM_ESCAPE::$F71FBFF045A0A72058B1464E93A2F307::$89DCDCB0DE9DB815B09DCB9DFFC9DFC4 *v81; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v82; // [rsp+68h] [rbp-98h]
  unsigned __int64 v83; // [rsp+70h] [rbp-90h] BYREF
  _EX_RUNDOWN_REF *v84; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int8 *v85; // [rsp+80h] [rbp-80h]
  _BYTE v86[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v87[160]; // [rsp+A0h] [rbp-60h] BYREF

  v85 = (unsigned __int8 *)a1;
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 104;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  AllocationHandle = a1->Evict.AllocationHandle;
  p_EvictByNtHandle = &a1->EvictByNtHandle;
  LODWORD(v84) = AllocationHandle;
  LODWORD(v6) = 0;
  v81 = &a1->EvictByNtHandle;
  if ( AllocationHandle )
  {
    v81 = &a1->EvictByNtHandle;
  }
  else if ( !LODWORD(p_EvictByNtHandle->NtHandle) )
  {
    v7 = (unsigned __int64 *)((char *)a2 + 216);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7, 0);
    *((_QWORD *)a2 + 28) = KeGetCurrentThread();
    v8 = 0;
    v9 = 0LL;
    v10 = (_QWORD *)*((_QWORD *)a2 + 40);
    v82 = v10;
    v81 = (struct _D3DKMT_VIDMM_ESCAPE::$F71FBFF045A0A72058B1464E93A2F307::$89DCDCB0DE9DB815B09DCB9DFFC9DFC4 *)((char *)a2 + 320);
    if ( DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v81) )
    {
      while ( 1 )
      {
        Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v81);
        v13 = Current;
        if ( (*(_BYTE *)(Current + 1917) & 1) != 0 )
        {
          v8 = 1;
          v9 = *(_QWORD *)(*(_QWORD *)(Current + 16) + 16LL);
        }
        else
        {
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v87, Current, 0, v12, 0);
          v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v87, 0LL);
          v6 = v14;
          if ( v14 < 0 )
          {
            WdLogSingleEntry1(2LL, v14);
            v17 = L"Failed to acquire coredeviceaccess shared lock, returning 0x%I64x";
            WdLogGlobalForLineNumber = 138;
            goto LABEL_13;
          }
          v15 = *(_QWORD *)(v13 + 16);
          if ( *(int *)(*(_QWORD *)(v15 + 16) + 3116LL) < 2000 )
          {
            COREDEVICEACCESS::Release((COREDEVICEACCESS *)v87);
            v18 = DXGDEVICE::EvictAllAllocations((DXGDEVICE *)v13);
            v6 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry1(2LL, v18);
              v17 = L"Failed to Evict All Allocations, returning 0x%I64x";
              WdLogGlobalForLineNumber = 170;
              goto LABEL_13;
            }
          }
          else
          {
            v16 = VIDMM_EXPORT::VidMmEvictionTest(
                    *(VIDMM_EXPORT **)(v15 + 760),
                    *(struct VIDMM_GLOBAL **)(v15 + 768),
                    *(struct VIDMM_DEVICE **)(v13 + 792),
                    0LL);
            v6 = v16;
            if ( v16 < 0 )
            {
              WdLogSingleEntry1(2LL, v16);
              v17 = L"VIDMM_GLOBAL::EvictionTest reported failure, returning 0x%I64x";
              WdLogGlobalForLineNumber = 154;
LABEL_13:
              DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, v6, 0LL, 0LL, 0LL, 0LL);
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v87);
              *((_QWORD *)a2 + 28) = 0LL;
              goto LABEL_20;
            }
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v87);
        }
        v10 = (_QWORD *)*v10;
        v82 = v10;
        if ( !DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v81) )
        {
          if ( v8 )
          {
            v19 = *(_DWORD *)(v9 + 4864);
            HostProcess = DXGPROCESS::GetHostProcess(a2);
            LODWORD(v6) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v9 + 4776),
                            HostProcess,
                            v19,
                            0,
                            0,
                            D3DKMT_ESCAPE_VIDMM,
                            0,
                            0x840u,
                            v85);
          }
          break;
        }
      }
    }
    *((_QWORD *)a2 + 28) = 0LL;
LABEL_20:
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v6;
  }
  NtHandle = p_EvictByNtHandle->NtHandle;
  if ( AllocationHandle )
  {
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v80, 0LL);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v86, (struct _KTHREAD **)a2);
    v21 = (AllocationHandle >> 6) & 0xFFFFFF;
    v22 = v21;
    if ( v21 < *((_DWORD *)a2 + 74) )
    {
      v23 = *(_DWORD *)(*((_QWORD *)a2 + 35) + 16LL * v21 + 8);
      if ( AllocationHandle >> 30 == ((v23 >> 5) & 3) && (v23 & 0x2000) == 0 && (v23 & 0x1F) != 0 )
      {
        v25 = *((_QWORD *)a2 + 35);
        if ( (*(_BYTE *)(v25 + 16LL * v21 + 8) & 0x1F) == 5 )
        {
          v24 = *(_EX_RUNDOWN_REF **)(v25 + 16LL * v21);
          goto LABEL_34;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v24 = 0LL;
LABEL_34:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v83, v24);
    DXGALLOCATIONREFERENCE::MoveAssign(&v80, (_EX_RUNDOWN_REF **)&v83);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v83);
    v26 = v80;
    if ( !v80 || (Count = v80[1].Count) == 0 )
    {
LABEL_39:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
      LODWORD(v6) = -1073741811;
LABEL_40:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v80);
      return (unsigned int)v6;
    }
    _m_prefetchw((const void *)(Count + 64));
    v28 = *(_QWORD *)(Count + 64);
    do
    {
      if ( !v28 )
      {
        goto LABEL_39;
      }
      v29 = v28;
      v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(Count + 64), v28 + 1, v28);
    }
    while ( v29 != v28 );
    LODWORD(v83) = AllocationHandle >> 30;
    if ( (unsigned int)v22 < *((_DWORD *)a2 + 74) )
    {
      v30 = *((_QWORD *)a2 + 35);
      v31 = *(_DWORD *)(v30 + 16 * v22 + 8);
      if ( AllocationHandle >> 30 == ((v31 >> 5) & 3) && (v31 & 0x2000) == 0 && (v31 & 0x1F) != 0 )
      {
        *(_DWORD *)(v30 + 16 * v22 + 8) = v31 | 0x2000;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
    v32 = *(_QWORD *)(v26[1].Count + 16);
    if ( !v32 )
    {
LABEL_64:
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a2 + 248));
      if ( (unsigned int)v22 < *((_DWORD *)a2 + 74) )
      {
        v46 = *((_QWORD *)a2 + 35);
        v47 = *(_DWORD *)(v46 + 16 * v22 + 8);
        if ( (_DWORD)v83 == ((v47 >> 5) & 3) && (v47 & 0x1F) != 0 )
        {
          v48 = 16LL * (((unsigned int)v84 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v48 + v46 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)a2 + 35) + v48 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)a2 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
      KeLeaveCriticalRegion();
      v49 = v26[1].Count;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v49 + 16), (struct DXGDEVICE *)v49);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v80);
      goto LABEL_73;
    }
    v33 = *(_QWORD *)(v32 + 16);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v87, (struct DXGADAPTER *const)v33, 0LL);
    v34 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v87, 0LL);
    v6 = v34;
    if ( v34 < 0 )
    {
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a2 + 248));
      if ( (unsigned int)v22 < *((_DWORD *)a2 + 74) )
      {
        v35 = *((_QWORD *)a2 + 35);
        v36 = *(_DWORD *)(v35 + 16 * v22 + 8);
        if ( (_DWORD)v83 == ((v36 >> 5) & 3) && (v36 & 0x1F) != 0 )
        {
          v37 = 16LL * (((unsigned int)v84 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v37 + v35 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)a2 + 35) + v37 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)a2 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
      KeLeaveCriticalRegion();
      v38 = v26[1].Count;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v38 + 16), (struct DXGDEVICE *)v38);
      }
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 227;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire CoreAdapterAccess shared lock, returning 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v87);
      goto LABEL_40;
    }
    if ( *(_BYTE *)(v33 + 209) )
    {
      v39 = v85;
      *((_DWORD *)v85 + 3) = HIDWORD(v26[2].Ptr);
      v40 = v81;
      *((_QWORD *)v39 + 2) = 0LL;
      LODWORD(v40->NtHandle) = 0;
      v41 = *(_DWORD *)(v33 + 4864);
      v42 = DXGPROCESS::GetHostProcess(a2);
      v43 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(v33 + 4776),
              v42,
              v41,
              0,
              0,
              D3DKMT_ESCAPE_VIDMM,
              0,
              0x840u,
              v85);
    }
    else
    {
      v44 = v26[1].Count;
      v45 = *(VIDMM_EXPORT **)(v32 + 760);
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v44 + 16) + 16LL) + 3116LL) < 2000 )
      {
        VIDMM_EXPORT::VidMmEvictAllocation(
          v45,
          *(struct VIDMM_GLOBAL **)(v32 + 768),
          (struct VIDMM_MULTI_ALLOC *)v26[3].Count,
          0LL,
          0LL);
        goto LABEL_63;
      }
      v43 = VIDMM_EXPORT::VidMmEvictionTest(
              v45,
              *(struct VIDMM_GLOBAL **)(v32 + 768),
              *(struct VIDMM_DEVICE **)(v44 + 792),
              (struct VIDMM_MULTI_ALLOC *)v26[3].Count);
    }
    LODWORD(v6) = v43;
LABEL_63:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v87);
    goto LABEL_64;
  }
LABEL_73:
  v50 = NtHandle;
  if ( NtHandle )
  {
    v80 = 0LL;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v86, (struct _KTHREAD **)a2);
    v51 = (NtHandle >> 6) & 0xFFFFFF;
    v52 = v51;
    v83 = v51;
    if ( v51 < *((_DWORD *)a2 + 74) )
    {
      v53 = *(_DWORD *)(*((_QWORD *)a2 + 35) + 16LL * v51 + 8);
      if ( NtHandle >> 30 == ((v53 >> 5) & 3) && (v53 & 0x2000) == 0 && (v53 & 0x1F) != 0 )
      {
        v55 = *((_QWORD *)a2 + 35);
        if ( (*(_BYTE *)(v55 + 16LL * v51 + 8) & 0x1F) == 4 )
        {
          v54 = *(_EX_RUNDOWN_REF **)(v55 + 16LL * v51);
LABEL_82:
          DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v84, v54);
          DXGRESOURCEREFERENCE::MoveAssign(&v80, &v84);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v84);
          v56 = v80;
          if ( v80 )
          {
            v57 = v80[1].Count;
            if ( v57 )
            {
              _m_prefetchw((const void *)(v57 + 64));
              v58 = *(_QWORD *)(v57 + 64);
              while ( v58 )
              {
                v59 = v58;
                v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v57 + 64), v58 + 1, v58);
                if ( v59 == v58 )
                {
                  v60 = 2 * v52;
                  v61 = NtHandle >> 30;
                  if ( (unsigned int)v52 < *((_DWORD *)a2 + 74) )
                  {
                    v62 = *((_QWORD *)a2 + 35);
                    v63 = *(_DWORD *)(v62 + 16 * v52 + 8);
                    if ( v61 == ((v63 >> 5) & 3) && (v63 & 0x2000) == 0 && (v63 & 0x1F) != 0 )
                    {
                      *(_DWORD *)(v62 + 16 * v52 + 8) = v63 | 0x2000;
                    }
                  }
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
                  v64 = *(_QWORD *)(v56[1].Count + 16);
                  if ( v64 )
                  {
                    v65 = *(_QWORD *)(v64 + 16);
                    v84 = (_EX_RUNDOWN_REF *)v65;
                    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v87, (struct DXGADAPTER *const)v65, 0LL);
                    v66 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v87, 0LL);
                    v6 = v66;
                    if ( v66 >= 0 )
                    {
                      if ( *(_BYTE *)(v65 + 209) )
                      {
                        v67 = v84;
                        LODWORD(v81->NtHandle) = HIDWORD(v56[2].Ptr);
                        v68 = v85;
                        *((_DWORD *)v85 + 3) = 0;
                        *((_QWORD *)v68 + 2) = 0LL;
                        v69 = v67[608].Count;
                        v70 = DXGPROCESS::GetHostProcess(a2);
                        LODWORD(v6) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                                        (DXG_GUEST_VIRTUALGPU_VMBUS *)&v67[597],
                                        v70,
                                        v69,
                                        0,
                                        0,
                                        D3DKMT_ESCAPE_VIDMM,
                                        0,
                                        0x840u,
                                        v85);
                      }
                      else
                      {
                        v71 = (struct DXGFASTMUTEX *)&v56[10];
                        if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v56[1].Count + 16) + 16LL) + 3116LL) < 2000 )
                        {
                          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v81, v71, 0);
                          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v81);
                          for ( i = v56[3].Count; i; i = *(_QWORD *)(i + 64) )
                          {
                            VIDMM_EXPORT::VidMmEvictAllocation(
                              *(VIDMM_EXPORT **)(v64 + 760),
                              *(struct VIDMM_GLOBAL **)(v64 + 768),
                              *(struct VIDMM_MULTI_ALLOC **)(i + 24),
                              0LL,
                              0LL);
                          }
                        }
                        else
                        {
                          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v81, v71, 0);
                          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v81);
                          for ( j = v56[3].Count; j; j = *(_QWORD *)(j + 64) )
                          {
                            v73 = VIDMM_EXPORT::VidMmEvictionTest(
                                    *(VIDMM_EXPORT **)(v64 + 760),
                                    *(struct VIDMM_GLOBAL **)(v64 + 768),
                                    *(struct VIDMM_DEVICE **)(v56[1].Count + 792),
                                    *(struct VIDMM_MULTI_ALLOC **)(j + 24));
                            v6 = v73;
                            if ( v73 < 0 )
                            {
                              WdLogSingleEntry1(2LL, v73);
                              WdLogGlobalForLineNumber = 330;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"VIDMM_GLOBAL::EvictionTest reported failure, returning 0x%I64x",
                                v6,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                              break;
                            }
                          }
                        }
                        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v81);
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, v66);
                      WdLogGlobalForLineNumber = 295;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to acquire CoreAdapterAccess shared lock, returning 0x%I64x",
                        v6,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v87);
                    v50 = NtHandle;
                  }
                  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a2 + 248));
                  if ( (unsigned int)v83 < *((_DWORD *)a2 + 74) )
                  {
                    v75 = *((_QWORD *)a2 + 35);
                    v76 = *(_DWORD *)(v75 + 8 * v60 + 8);
                    if ( v61 == ((v76 >> 5) & 3) && (v76 & 0x1F) != 0 )
                    {
                      v77 = 16 * ((v50 >> 6) & 0xFFFFFF);
                      if ( (*(_DWORD *)(v77 + v75 + 8) & 0x2000) == 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 224;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                          224LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      *(_DWORD *)(*((_QWORD *)a2 + 35) + v77 + 8) &= ~0x2000u;
                    }
                  }
                  *((_QWORD *)a2 + 32) = 0LL;
                  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
                  KeLeaveCriticalRegion();
                  v78 = v56[1].Count;
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v78 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v78 + 16), (struct DXGDEVICE *)v78);
                  }
                  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v80);
                  return (unsigned int)v6;
                }
              }
            }
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v80);
          return 3221225485LL;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v54 = 0LL;
    goto LABEL_82;
  }
  return (unsigned int)v6;
}
