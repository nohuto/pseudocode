/*
 * XREFs of ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callers:
 *     NtDxgkPinResources
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1?$PagedPoolArray@VDXGRESOURCEREFERENCE@@$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolArray@VDXGRESOURCEREFERENCE@@$03@@QEAAPEAVDXGRESOURCEREFERENCE@@I@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 *     ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkPinResourcesInternal(struct _D3DKMT_PINRESOURCES *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // r13
  int v8; // r12d
  __int64 v9; // rdx
  struct DXGPAGINGQUEUE *v10; // rsi
  struct DXGPAGINGQUEUE *v11; // r15
  unsigned int v12; // r14d
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // r14d
  unsigned int v16; // esi
  ADAPTER_RENDER **v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  __int64 v22; // r8
  unsigned int i; // ecx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+50h] [rbp-198h] BYREF
  __int64 v32; // [rsp+58h] [rbp-190h]
  char v33; // [rsp+60h] [rbp-188h]
  struct DXGDEVICE *v34; // [rsp+68h] [rbp-180h] BYREF
  struct DXGPAGINGQUEUE *v35; // [rsp+70h] [rbp-178h] BYREF
  __int64 v36; // [rsp+78h] [rbp-170h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-168h] BYREF
  unsigned int v38[4]; // [rsp+90h] [rbp-158h]
  unsigned int ULongFromUser; // [rsp+A0h] [rbp-148h]
  struct DXGRESOURCEREFERENCE *v40; // [rsp+A8h] [rbp-140h]
  _EX_RUNDOWN_REF *v41[2]; // [rsp+B0h] [rbp-138h] BYREF
  struct _D3DKMT_PINRESOURCES *v42; // [rsp+C0h] [rbp-128h]
  __int64 v43[5]; // [rsp+C8h] [rbp-120h] BYREF
  int v44; // [rsp+F0h] [rbp-F8h]
  _BYTE v45[160]; // [rsp+100h] [rbp-E8h] BYREF

  v42 = Source;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2079;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2079);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 2079);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6414;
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
LABEL_36:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v31);
    }
    return 3221225485LL;
  }
  v8 = *((_DWORD *)Current + 102);
  Destination = 0LL;
  *(_OWORD *)v38 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  v35 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v34, Destination, v7, &v35);
  v10 = v35;
  if ( !v35 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6447;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  if ( (v38[0] & 1) != 0 )
  {
    if ( !v38[1] )
    {
      goto LABEL_9;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6459;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Pinning DirectFlip resources may not specify a paging queue",
      6459LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_35:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
    goto LABEL_36;
  }
  v26 = *(_QWORD *)(*((_QWORD *)v35 + 2) + 16LL);
  if ( (*(_DWORD *)(v26 + 444) & 0x200) == 0 && !DxgkpIsDrtEnabled(v26, v9) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6470;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Pinning non-DirectFlip resources can only be done on xbox",
      6470LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
LABEL_9:
  if ( !*((_QWORD *)&Destination + 1) || !DWORD1(Destination) )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6480;
    goto LABEL_35;
  }
  v11 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( v38[1] )
  {
    DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v36, v38[1], v7, &v35, 1);
    v11 = v35;
    if ( v35 )
    {
      if ( *((struct DXGPAGINGQUEUE **)v35 + 2) == v10 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry2(2LL, (unsigned int)Destination, v38[1]);
      WdLogGlobalForLineNumber = 6503;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Paging queue must belong to the supplied device. hDevice=0x%.8x, hPagingQueue=0x%.8x",
        (unsigned int)Destination,
        v38[1],
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, v38[1]);
      WdLogGlobalForLineNumber = 6497;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hPagingQueue (0x%.8x) specified",
        v38[1],
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_58:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v36);
    goto LABEL_35;
  }
LABEL_12:
  v43[0] = 0LL;
  v44 = 0;
  PagedPoolArray<DXGRESOURCEREFERENCE,4>::AllocateElements(v43, DWORD1(Destination));
  v40 = (struct DXGRESOURCEREFERENCE *)v43[0];
  if ( !v43[0] )
  {
    v16 = -1073741801;
    WdLogSingleEntry2(6LL, DWORD1(Destination), -1073741801LL);
    WdLogGlobalForLineNumber = 6517;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate temporary buffer for %d handle, returning 0x%I64x",
      DWORD1(Destination),
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v43);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v36);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
LABEL_22:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v31);
      }
    }
    return v16;
  }
  v12 = 0;
LABEL_14:
  if ( v12 < DWORD1(Destination) )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)(*((_QWORD *)&Destination + 1) + 4LL * v12));
    v35 = (struct DXGRESOURCEREFERENCE *)((char *)v40 + 8 * v12);
    ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe(
                                         (__int64)v7,
                                         (DXGRESOURCEREFERENCE *)v41,
                                         ULongFromUser);
    DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v35, ResourceSafe);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v41);
    v22 = *(_QWORD *)v35;
    if ( *(_QWORD *)v35 && (*(_DWORD *)(v22 + 4) & 1) != 0 && *(_QWORD *)(v22 + 56) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 16LL) + 16LL) == *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= v12 )
          {
            ++v12;
            goto LABEL_14;
          }
          if ( *((_QWORD *)v40 + i) == v22 )
          {
            break;
          }
        }
        WdLogSingleEntry2(3LL, ULongFromUser, -1073741811LL);
        WdLogGlobalForLineNumber = 6563;
      }
      else
      {
        WdLogSingleEntry3(2LL, (__int64)v10, v22, -1073741811LL);
        WdLogGlobalForLineNumber = 6553;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
          (__int64)v10,
          *(_QWORD *)v35,
          -1073741811LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry2(3LL, ULongFromUser, -1073741811LL);
      WdLogGlobalForLineNumber = 6545;
    }
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v43);
    goto LABEL_58;
  }
  if ( (*((_BYTE *)v10 + 1917) & 1) != 0 )
  {
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v43);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v36);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
    }
    return 0LL;
  }
  else
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v41, v10);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, (__int64)v10, 2, v13, 0);
    v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v45, 0LL);
    v15 = v14;
    if ( v14 >= 0 )
    {
      if ( (v38[0] & 1) != 0 )
      {
        v16 = DXGDEVICE::PinDirectFlipResources(v10, DWORD1(Destination), v40, (v8 & 4) == 0);
      }
      else
      {
        v35 = 0LL;
        v16 = DXGDEVICE::PinResources(v10, DWORD1(Destination), v40, v11, (unsigned __int64 *)&v35);
        if ( v16 == 259 )
        {
          RtlWriteULong64ToUser((_QWORD *)v42 + 3, (__int64)v35);
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v41);
      PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v43);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v36);
      v17 = (ADAPTER_RENDER **)v34;
      if ( v34 && _InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v17[2], (struct DXGDEVICE *)v17);
      }
      goto LABEL_22;
    }
    WdLogSingleEntry2(3LL, (__int64)v10, v14);
    WdLogGlobalForLineNumber = 6585;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v41);
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v43);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v36);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v31);
    }
    return v15;
  }
}
