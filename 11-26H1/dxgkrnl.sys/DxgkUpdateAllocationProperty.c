/*
 * XREFs of DxgkUpdateAllocationProperty
 * Callers:
 *     ?VmBusUpdateAllocationProperty@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DdiValidateUpdateAllocationProperty@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_VALIDATEUPDATEALLOCPROPERTY@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VmBusSendUpdateAllocationProperty@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBVDXGPROCESS@@PEBVDXGPAGINGQUEUE@@PEBVDXGALLOCATION@@PEAUD3DDDI_UPDATEALLOCPROPERTY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkUpdateAllocationProperty(struct D3DDDI_UPDATEALLOCPROPERTY *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // zf
  struct D3DDDI_UPDATEALLOCPROPERTY *v11; // rbx
  unsigned int PropertyMaskValue; // eax
  struct DXGPAGINGQUEUE *v13; // r12
  __int64 v14; // rsi
  __int64 v15; // r9
  int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // r8
  ADAPTER_RENDER *v21; // r9
  _QWORD *v22; // r8
  __int64 v23; // rbx
  const wchar_t *v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  int updated; // eax
  __int64 v28; // r15
  int v29; // eax
  __int64 v30; // r14
  __int64 v31; // rcx
  __int64 v32; // r8
  bool v33; // zf
  char CurrentThreadPreviousMode; // [rsp+50h] [rbp-168h]
  int v35; // [rsp+58h] [rbp-160h] BYREF
  __int64 v36; // [rsp+60h] [rbp-158h]
  char v37; // [rsp+68h] [rbp-150h]
  struct DXGALLOCATION *v38; // [rsp+70h] [rbp-148h] BYREF
  _BYTE v39[8]; // [rsp+78h] [rbp-140h] BYREF
  _BYTE v40[16]; // [rsp+80h] [rbp-138h] BYREF
  _DXGKARG_VALIDATEUPDATEALLOCPROPERTY v41; // [rsp+90h] [rbp-128h] BYREF
  struct DXGPAGINGQUEUE *v42; // [rsp+A8h] [rbp-110h] BYREF
  struct D3DDDI_UPDATEALLOCPROPERTY_FLAGS::$FC4EC77D497B4A54837DAC7D16798288::$EDCBBE7CD3896A5756AB7F7B280B2F98 Value; // [rsp+B0h] [rbp-108h]
  struct D3DDDI_UPDATEALLOCPROPERTY::$1FE9767D24563B86BCD290CABD8F436C::$94660E2F26152E642D35287D8969F319 v44; // [rsp+B4h] [rbp-104h]
  _OWORD Destination[2]; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-E0h]
  _BYTE v47[160]; // [rsp+E0h] [rbp-D8h] BYREF

  v35 = -1;
  v36 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2132;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2132);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2132);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1011;
    v7 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_8:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    v10 = v37 == 0;
LABEL_41:
    if ( !v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v35);
    }
    return 3221225485LL;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  memset(Destination, 0, sizeof(Destination));
  v46 = 0LL;
  v11 = (struct D3DDDI_UPDATEALLOCPROPERTY *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destination, Source, 0x28uLL);
  }
  else
  {
    v11 = Source;
  }
  PropertyMaskValue = v11->PropertyMaskValue;
  if ( PropertyMaskValue >= 0x10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1047;
    v7 = L"Invalid use of reserve, returning 0x%I64x";
    goto LABEL_7;
  }
  if ( !PropertyMaskValue )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1055;
    v7 = L"Invalid use of property mask. Must set at least one property, returning 0x%I64x";
    goto LABEL_7;
  }
  v42 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v39, v11->hPagingQueue, Current, &v42, 1);
  v13 = v42;
  if ( !v42 )
  {
    WdLogSingleEntry2(2LL, v11->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 1069;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hPagingQueue (0x%I64x) specified, returning 0x%I64x",
      v11->hPagingQueue,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_18:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v39);
    goto LABEL_8;
  }
  v14 = *((_QWORD *)v42 + 2);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40,
    (struct DXGDEVICE *)v14);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, v14, 0, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v47, 0LL);
  if ( v16 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v35);
    }
    return (unsigned int)v16;
  }
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v38, v11->hAllocation);
  if ( !v38 )
  {
    WdLogSingleEntry1(2LL, v11->hAllocation);
    WdLogGlobalForLineNumber = 1094;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAllocation 0x%x",
      v11->hAllocation,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_26:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40);
    goto LABEL_18;
  }
  v20 = *((_QWORD *)v38 + 1);
  if ( v20 != v14 )
  {
    WdLogSingleEntry2(2LL, v14, v20);
    WdLogGlobalForLineNumber = 1103;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between paging queue device 0x%p and allocation device 0x%p",
      v14,
      *((_QWORD *)v38 + 1),
      0LL,
      0LL,
      0LL);
    goto LABEL_26;
  }
  v21 = *(ADAPTER_RENDER **)(v14 + 16);
  v22 = (_QWORD *)*((_QWORD *)v21 + 2);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22[27] + 64LL) + 40LL) + 28LL) < 0x6002u )
  {
    v23 = -1073741637LL;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 1111;
    v24 = L"Driver version is less then WDDM 2.1 RS1.3, on 0x%I64x";
    goto LABEL_31;
  }
  if ( (*(_BYTE *)(v14 + 1917) & 1) != 0 )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v22 + 597),
                Current,
                v13,
                v38,
                v11);
    goto LABEL_49;
  }
  if ( !v22[137] )
  {
    v23 = -1073741822LL;
    WdLogSingleEntry1(2LL, -1073741822LL);
    WdLogGlobalForLineNumber = 1123;
    v24 = L"KMD has not exposed ValidateUpdateAllocationProperty, it is null, returning 0x%I64x";
LABEL_31:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, v23, 0LL, 0LL, 0LL, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v35);
    }
    return (unsigned int)v23;
  }
  v28 = *((_QWORD *)v38 + 3);
  if ( !v28 )
  {
    WdLogSingleEntry1(2LL, (__int64)v38);
    WdLogGlobalForLineNumber = 1131;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGALLOCATION 0x%I64x has NULL VIDMM_ALLOC assigned to it",
      (__int64)v38,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    v10 = v37 == 0;
    goto LABEL_41;
  }
  if ( (*((_DWORD *)v38 + 18) & 0x200000) != 0 )
  {
    goto LABEL_48;
  }
  memset(&v41, 0, sizeof(v41));
  v41.hAllocation = (HANDLE)*((_QWORD *)v38 + 4);
  v41.Flags.Value = v11->Flags.Value;
  v41.PreferredSegment.Value = v11->PreferredSegment.Value;
  v41.SupportedSegmentSet = v11->SupportedSegmentSet;
  v41.PropertyMaskValue = v11->PropertyMaskValue;
  v29 = ADAPTER_RENDER::DdiValidateUpdateAllocationProperty(v21, &v41, (__int64)v22);
  v30 = v29;
  if ( v29 >= 0 )
  {
LABEL_48:
    Value = (struct D3DDDI_UPDATEALLOCPROPERTY_FLAGS::$FC4EC77D497B4A54837DAC7D16798288::$EDCBBE7CD3896A5756AB7F7B280B2F98)v11->Flags.Value;
    v42 = *(struct DXGPAGINGQUEUE **)&v11->SupportedSegmentSet;
    v44 = (struct D3DDDI_UPDATEALLOCPROPERTY::$1FE9767D24563B86BCD290CABD8F436C::$94660E2F26152E642D35287D8969F319)v11->PropertyMaskValue;
    updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct DXGPAGINGQUEUE **, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 760LL) + 8LL) + 192LL))(
                *(_QWORD *)(*(_QWORD *)(v14 + 16) + 768LL),
                *((_QWORD *)v13 + 4),
                v28,
                &v42,
                &v11->PagingFenceValue);
LABEL_49:
    LODWORD(v30) = updated;
    if ( updated >= 0 )
    {
      v42 = (struct DXGPAGINGQUEUE *)v14;
      if ( CurrentThreadPreviousMode == 1 )
      {
        RtlWriteULong64ToUser(&Source->PagingFenceValue, v11->PagingFenceValue);
      }
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    v33 = v37 == 0;
    goto LABEL_53;
  }
  WdLogSingleEntry1(2LL, v29);
  WdLogGlobalForLineNumber = 1148;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"KMD DDI ValidateUpdateAllocationProperty failed with status, 0x%I64x",
    v30,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v38);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v40);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  v33 = v37 == 0;
LABEL_53:
  if ( !v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v35);
  }
  return (unsigned int)v30;
}
