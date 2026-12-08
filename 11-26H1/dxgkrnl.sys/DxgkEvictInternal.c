/*
 * XREFs of ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 * Callers:
 *     ?DxgkCddEvict@@YAJIEPEAU_D3DKMT_EVICT@@PEBD@Z
 *     ?VmBusEvict@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkEvict
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidSchMarkDeviceAsError@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_DEVICE@@W4_VIDSCH_ERROR_CODE@@PEAU_D3DKMT_DEVICEPAGEFAULT_STATE@@@Z
 *     ?VmBusSendEvict@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIUD3DDDI_EVICT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkEvictInternal(struct _D3DKMT_EVICT *Source, int a2, const char *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  DXGPROCESS *Current; // r13
  struct _D3DKMT_EVICT *v9; // r12
  DXGDEVICE *v10; // r13
  ADAPTER_RENDER **v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // r9
  int v16; // ebx
  __int64 NumAllocations; // rdx
  D3DKMT_OFFER_FLAGS *AllocationList; // rdi
  D3DKMT_OFFER_FLAGS *v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  ADAPTER_RENDER **v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  D3DKMT_OFFER_FLAGS *v26; // rsi
  struct DXGALLOCATIONREFERENCE *v27; // rbx
  unsigned int ULongFromUser; // esi
  _EX_RUNDOWN_REF *v29; // rax
  ULONG_PTR Count; // r8
  __int64 v31; // rbx
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // rsi
  __int64 v35; // rbx
  int v36; // r12d
  unsigned int i; // ebx
  unsigned int j; // ebx
  ADAPTER_RENDER **v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  const wchar_t *v42; // r9
  __int64 v43; // rsi
  struct D3DDDI_EVICT_FLAGS v44; // ebx
  int v45; // edi
  int HostProcess; // eax
  char v47; // [rsp+50h] [rbp-268h]
  GUID v48; // [rsp+58h] [rbp-260h] BYREF
  char v49; // [rsp+68h] [rbp-250h]
  _EX_RUNDOWN_REF *v50; // [rsp+70h] [rbp-248h] BYREF
  struct DXGDEVICE *v51; // [rsp+78h] [rbp-240h] BYREF
  int v52; // [rsp+80h] [rbp-238h]
  unsigned __int64 Sourcea; // [rsp+88h] [rbp-230h] BYREF
  struct _KTHREAD **v54; // [rsp+90h] [rbp-228h]
  int v55; // [rsp+98h] [rbp-220h]
  DXGDEVICE *v56; // [rsp+A0h] [rbp-218h] BYREF
  struct DXGALLOCATIONREFERENCE *v57; // [rsp+A8h] [rbp-210h]
  unsigned int v58[2]; // [rsp+B0h] [rbp-208h]
  struct _D3DKMT_EVICT *v59; // [rsp+B8h] [rbp-200h]
  D3DKMT_OFFER_FLAGS *v60; // [rsp+C0h] [rbp-1F8h]
  __int64 v61; // [rsp+C8h] [rbp-1F0h]
  _BYTE v62[16]; // [rsp+D0h] [rbp-1E8h] BYREF
  unsigned int v63; // [rsp+E0h] [rbp-1D8h]
  __int64 v64; // [rsp+E8h] [rbp-1D0h] BYREF
  DXGPROCESS *v65; // [rsp+F0h] [rbp-1C8h]
  D3DKMT_OFFER_FLAGS *v66; // [rsp+F8h] [rbp-1C0h]
  struct _D3DKMT_EVICT *v67; // [rsp+100h] [rbp-1B8h]
  _BYTE v68[24]; // [rsp+108h] [rbp-1B0h] BYREF
  _OWORD *v69; // [rsp+120h] [rbp-198h]
  _OWORD Destination[2]; // [rsp+128h] [rbp-190h] BYREF
  DXGALLOCATIONREFERENCE *v71; // [rsp+150h] [rbp-168h] BYREF
  _BYTE v72[128]; // [rsp+158h] [rbp-160h] BYREF
  unsigned int v73; // [rsp+1D8h] [rbp-E0h]
  _BYTE v74[160]; // [rsp+1E0h] [rbp-D8h] BYREF

  v52 = a2;
  v67 = Source;
  v48.Data1 = -1;
  *(_QWORD *)v48.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v49 = 1;
    v48.Data1 = 2116;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, (__int64)a3, 2116);
    }
  }
  else
  {
    v49 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v48, 2116);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v65 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 746;
    v42 = L"Invalid process context, returning 0x%I64x";
LABEL_83:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v42, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_18;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( a2 )
  {
    RtlCopyFromUser(Destination, Source, 0x20uLL);
    v9 = (struct _D3DKMT_EVICT *)Destination;
    v59 = (struct _D3DKMT_EVICT *)Destination;
    v69 = Destination;
  }
  else
  {
    v9 = Source;
    v59 = Source;
  }
  if ( !v9->NumAllocations )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 776;
    v42 = L"Call to DxgkEvict contained no allocations, returning 0x%I64x";
    goto LABEL_83;
  }
  if ( !v9->AllocationList )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 783;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"AllocationList passed to DxgkEvict cannot be NULL.",
      783LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v49 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v48.Data1);
      }
    }
    return 3221225485LL;
  }
  if ( v9->Flags.Value >= 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 790;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Reserved flags passed to DxgkEvict should be all zeros.",
      790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  v71 = (DXGALLOCATIONREFERENCE *)v72;
  memset(v72, 0, sizeof(v72));
  v73 = 16;
  v57 = (struct DXGALLOCATIONREFERENCE *)v72;
  v56 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v51, v9->hDevice, Current, &v56);
  v10 = v56;
  if ( !v56 )
  {
    WdLogSingleEntry1(3LL, v9->hDevice);
    WdLogGlobalForLineNumber = 819;
    v11 = (ADAPTER_RENDER **)v51;
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v11[2], (struct DXGDEVICE *)v11);
    }
    if ( v71 == (DXGALLOCATIONREFERENCE *)v72 )
    {
      for ( i = 0; i < v73; ++i )
      {
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v71 + i);
      }
    }
    else if ( v71 )
    {
      DXGALLOCATIONREFERENCE::`vector deleting destructor'(v71);
    }
    goto LABEL_18;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v62,
    v56);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v74, (__int64)v10, 0, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v74, a3);
  if ( v16 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v74);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v62);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v51);
    PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v71);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v48.Data1);
    }
    return (unsigned int)v16;
  }
  else
  {
    NumAllocations = v9->NumAllocations;
    v61 = NumAllocations;
    AllocationList = (D3DKMT_OFFER_FLAGS *)v9->AllocationList;
    v60 = AllocationList;
    v19 = &AllocationList[NumAllocations];
    v66 = v19;
    if ( v19 < AllocationList )
    {
      WdLogSingleEntry1(3LL, NumAllocations);
      WdLogGlobalForLineNumber = 845;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v74);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v62);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v51);
LABEL_73:
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v71);
      goto LABEL_18;
    }
    v20 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL);
    v47 = *(_BYTE *)(v20 + 209);
    v21 = 0LL;
    Sourcea = 0LL;
    while ( AllocationList != v19 )
    {
      v25 = 16LL;
      if ( (unsigned int)NumAllocations < 0x10 )
      {
        v25 = (unsigned int)NumAllocations;
      }
      v55 = v25;
      v26 = &AllocationList[v25];
      *(_QWORD *)v58 = v26;
      v27 = v57;
      v54 = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v20, NumAllocations);
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v68, v54);
      while ( AllocationList != v26 )
      {
        if ( v52 )
        {
          ULongFromUser = RtlReadULongFromUser(AllocationList);
          v63 = ULongFromUser;
        }
        else
        {
          ULongFromUser = AllocationList->Value;
        }
        DXGPROCESS::GetAllocationUnsafe((__int64)v54, (DXGALLOCATIONREFERENCE *)&v50, ULongFromUser);
        v29 = v50;
        if ( !v50 )
        {
          WdLogSingleEntry1(3LL, ULongFromUser);
          WdLogGlobalForLineNumber = 903;
          goto LABEL_70;
        }
        Count = v50[1].Count;
        if ( (DXGDEVICE *)Count != v10 )
        {
          WdLogSingleEntry2(3LL, (__int64)v10, Count);
          WdLogGlobalForLineNumber = 910;
LABEL_70:
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v68);
          VIDSCH_EXPORT::VidSchMarkDeviceAsError(
            *(_QWORD *)(*((_QWORD *)v10 + 2) + 736LL),
            *((_QWORD *)v10 + 100),
            0xBu);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v74);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v62);
          v39 = (ADAPTER_RENDER **)v51;
          if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v39[2], (struct DXGDEVICE *)v39);
          }
          goto LABEL_73;
        }
        if ( *(_QWORD *)v27 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)v27 + 88LL));
          v29 = v50;
        }
        *(_QWORD *)v27 = v29;
        v50 = 0LL;
        v27 = (struct DXGALLOCATIONREFERENCE *)((char *)v27 + 8);
        v60 = ++AllocationList;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v50);
        v26 = *(D3DKMT_OFFER_FLAGS **)v58;
      }
      v31 = (v27 - v57) >> 3;
      *(_QWORD *)v58 = v31;
      if ( v47 )
      {
        v43 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL);
        v44.0 = (struct D3DDDI_EVICT_FLAGS::$E7212E13AE7D8E335D08FC594CA6B628::$D06293F7ED6D7321B9AED12FAD2D769E)v9->Flags.Value;
        v45 = *((_DWORD *)v10 + 118);
        HostProcess = DXGPROCESS::GetHostProcess(v65);
        DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEvict(
          (DXG_GUEST_VIRTUALGPU_VMBUS *)(v43 + 4776),
          HostProcess,
          v45,
          v44,
          v58[0],
          v57,
          &Sourcea);
        AllocationList = v60;
      }
      else if ( DXGDEVICE::UmdManagesResidency(v10) )
      {
        v33 = v9->Flags.Value & 1 | 2;
        if ( (*(_BYTE *)&v9->Flags.0 & 2) != 0 )
        {
          v33 = v9->Flags.Value & 1;
        }
        v34 = v32;
        v35 = v32 + 8LL * (unsigned int)v31;
        if ( v32 != v35 )
        {
          v36 = v33;
          do
          {
            v64 = *(_QWORD *)(*(_QWORD *)v34 + 24LL);
            if ( v64 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, int, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 760LL) + 8LL)
                                                                                                  + 736LL))(
                *(_QWORD *)(*((_QWORD *)v10 + 2) + 768LL),
                *((_QWORD *)v10 + 99),
                &v64,
                1LL,
                v36,
                &Sourcea);
            }
            v34 += 8LL;
          }
          while ( v34 != v35 );
          v9 = v59;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v10);
        WdLogGlobalForLineNumber = 8317;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Calling Evict on a device that was not created with the UMD residency flag. Device=0x%p",
          (__int64)v10,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v68);
      NumAllocations = (unsigned int)(v61 - v55);
      v61 = NumAllocations;
      v21 = Sourcea;
      v19 = v66;
    }
    if ( v52 )
    {
      RtlCopyToUser(&v67->NumBytesToTrim, &Sourcea, 8uLL);
    }
    else
    {
      v9->NumBytesToTrim = v21;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v74);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v62);
    v22 = (ADAPTER_RENDER **)v51;
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v22[2], (struct DXGDEVICE *)v22);
    }
    if ( v71 == (DXGALLOCATIONREFERENCE *)v72 )
    {
      for ( j = 0; j < v73; ++j )
      {
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v71 + j);
      }
    }
    else if ( v71 )
    {
      DXGALLOCATIONREFERENCE::`vector deleting destructor'(v71);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v48.Data1);
    }
    return 0LL;
  }
}
