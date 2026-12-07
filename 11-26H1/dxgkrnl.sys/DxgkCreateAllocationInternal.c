/*
 * XREFs of ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 * Callers:
 *     ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateAllocation
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetStandardAllocationDriverData@DXGDEVICE@@QEAAJW4_D3DKMDT_STANDARDALLOCATION_TYPE@@PEAXPEAIPEAPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ValidateStandardAllocationParams@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DKMT_CREATESTANDARDALLOCATION@@_N@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     OutputDuplCleanUpPendingList
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateAllocationInternal(
        struct _D3DKMT_CREATEALLOCATION *Source,
        unsigned int *a2,
        struct DXGALLOCATION **a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  char CurrentThreadPreviousMode; // si
  char v8; // r12
  struct DXGDEVICE *v9; // rsi
  char Flags; // dl
  int StandardAllocationDriverData; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // r9
  int v16; // eax
  SIZE_T v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  enum _D3DKMDT_STANDARDALLOCATION_TYPE v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // r12
  struct DXGALLOCATION *v24; // rcx
  UINT v25; // edx
  struct DXGALLOCATION **v26; // r8
  unsigned int v27; // r15d
  D3DKMT_HANDLE hResource; // edx
  UINT NumAllocations; // r15d
  D3DKMT_HANDLE v30; // r8d
  unsigned int v32; // r9d
  struct DXGRESOURCE *v33; // r13
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // r8d
  unsigned int v38; // r9d
  int IsEnabledDeviceUsageNoInline; // eax
  UINT v40; // r8d
  struct DXGALLOCATION *v41; // r9
  unsigned int v42; // r9d
  unsigned int v43; // edx
  unsigned int v45; // r10d
  UINT v46; // r14d
  struct DXGALLOCATION **v47; // rcx
  UINT v48; // eax
  DXGPUSHLOCK *v49; // rcx
  __int64 v50; // rsi
  struct DXGALLOCATION **v51; // r15
  unsigned __int64 v52; // rsi
  unsigned int v53; // r15d
  __int64 v54; // r8
  unsigned int v55; // edx
  __int64 v56; // rsi
  __int64 v57; // r8
  unsigned int v58; // edx
  __int64 v59; // rsi
  __int64 v60; // rcx
  __int64 v61; // r8
  bool v62; // [rsp+81h] [rbp-207h]
  unsigned int v63; // [rsp+84h] [rbp-204h] BYREF
  int v64; // [rsp+88h] [rbp-200h] BYREF
  __int64 v65; // [rsp+90h] [rbp-1F8h]
  char v66; // [rsp+98h] [rbp-1F0h]
  char v67; // [rsp+A0h] [rbp-1E8h]
  char v68[8]; // [rsp+A8h] [rbp-1E0h] BYREF
  struct DXGDEVICE *v69; // [rsp+B0h] [rbp-1D8h] BYREF
  void *v70; // [rsp+B8h] [rbp-1D0h] BYREF
  struct DXGALLOCATION **v71; // [rsp+C0h] [rbp-1C8h]
  struct DXGALLOCATION **v72; // [rsp+C8h] [rbp-1C0h]
  struct DXGALLOCATION **v73; // [rsp+D0h] [rbp-1B8h]
  struct _D3DKMT_CREATEALLOCATION Destination; // [rsp+E0h] [rbp-1A8h] BYREF
  _BYTE v75[16]; // [rsp+130h] [rbp-158h] BYREF
  struct DXGPROCESS *v76; // [rsp+140h] [rbp-148h]
  _DWORD *v77; // [rsp+148h] [rbp-140h]
  _BYTE v78[24]; // [rsp+150h] [rbp-138h] BYREF
  D3DKMDT_SHAREDPRIMARYSURFACEDATA v79; // [rsp+168h] [rbp-120h] BYREF
  _D3DKMT_CREATESTANDARDALLOCATION v80; // [rsp+180h] [rbp-108h] BYREF
  _BYTE v81[160]; // [rsp+1A0h] [rbp-E8h] BYREF

  v72 = a3;
  v70 = a2;
  *a2 = 0;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v66 = 1;
    v64 = 2003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, (__int64)a3, 2003);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v64, 2003);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v76 = Current;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v67 = CurrentThreadPreviousMode;
  v8 = CurrentThreadPreviousMode == 1;
  v62 = CurrentThreadPreviousMode == 1;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 9160;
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
LABEL_58:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v64);
      }
    }
    return 3221225485LL;
  }
  memset(&Destination, 0, sizeof(Destination));
  memset(&v80, 0, sizeof(v80));
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x48uLL);
  }
  else
  {
    Destination = *Source;
  }
  v69 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v68, Destination.hDevice, Current, &v69);
  v9 = v69;
  if ( !v69 )
  {
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 9202;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_57:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
    goto LABEL_58;
  }
  Flags = (char)Destination.Flags;
  if ( (*(_DWORD *)&Destination.Flags & 0x100000) != 0 )
  {
    if ( (*((_BYTE *)&Destination.Flags + 2) & 1) != 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 9211;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess cannot be used with StandardAllocation",
        9211LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_57;
    }
    if ( !g_OSTestSigningEnabled )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 9216;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess can be used only with testsigning",
        9216LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_57;
    }
  }
  if ( Destination.NumAllocations > 0x682AA )
  {
    WdLogSingleEntry3(3LL, (__int64)v69, Destination.NumAllocations, -1073741811LL);
    WdLogGlobalForLineNumber = 9229;
    goto LABEL_57;
  }
  v77 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x100) == 0
    && ((*(_BYTE *)&Destination.Flags & 8) != 0
     || (*((_BYTE *)&Destination.Flags + 1) & 1) != 0
     || (*(_WORD *)&Destination.Flags & 0x1000) != 0
     || (*(_WORD *)&Destination.Flags & 0x200) != 0) )
  {
    WdLogSingleEntry2(3LL, (__int64)v69, -1073741811LL);
    WdLogGlobalForLineNumber = 9243;
    goto LABEL_57;
  }
  if ( (*(_BYTE *)&Destination.Flags & 0x20) != 0
    && !(BYTE1(*((_DWORD *)Current + 102)) & 1 | *((_BYTE *)&Destination.Flags + 2) & 1) )
  {
    WdLogSingleEntry2(3LL, (__int64)v69, -1073741811LL);
    WdLogGlobalForLineNumber = 9257;
    goto LABEL_57;
  }
  if ( (*(_DWORD *)&Destination.Flags & 0x20000) != 0 && (*((_BYTE *)&Destination.Flags + 2) & 1) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v69, -1073741811LL);
    WdLogGlobalForLineNumber = 9269;
    goto LABEL_57;
  }
  if ( (*((_BYTE *)&Destination.Flags + 2) & 1) != 0 )
  {
    StandardAllocationDriverData = ValidateStandardAllocationParams(&Destination, &v80, v8);
    if ( StandardAllocationDriverData < 0 )
    {
      goto LABEL_33;
    }
    Flags = (char)Destination.Flags;
  }
  if ( (Flags & 2) != 0 && (Flags & 1) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v9, -1073741811LL);
    WdLogGlobalForLineNumber = 9291;
    goto LABEL_57;
  }
  if ( !Destination.hResource && !Destination.NumAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)v9, -1073741811LL);
    WdLogGlobalForLineNumber = 9302;
    goto LABEL_57;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v75,
    v9);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v78,
    *(struct DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v81, (__int64)v9, 2, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v81, 0LL);
  StandardAllocationDriverData = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v9, v16);
    WdLogGlobalForLineNumber = 9323;
LABEL_46:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v75);
LABEL_33:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v64);
    }
    return (unsigned int)StandardAllocationDriverData;
  }
  *(_DWORD *)v70 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) + 420LL);
  v17 = 8LL * Destination.NumAllocations;
  if ( !is_mul_ok(Destination.NumAllocations, 8uLL) )
  {
    v17 = -1LL;
  }
  v73 = (struct DXGALLOCATION **)operator new[](v17, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v73 )
  {
    WdLogSingleEntry3(6LL, (__int64)v9, Destination.NumAllocations, -1073741801LL);
    WdLogGlobalForLineNumber = 9338;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Out of memory allocating destroy handle table with 0x%I64x elements, returning 0x%I64x",
      (__int64)v9,
      Destination.NumAllocations,
      -1073741801LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v75);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v64);
    }
    return 3221225495LL;
  }
  OutputDuplCleanUpPendingList(v9);
  Destination.hGlobalShare = 0;
  Destination.hDevice = 0;
  v70 = 0LL;
  v63 = 0;
  if ( (*((_BYTE *)&Destination.Flags + 2) & 1) != 0 )
  {
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) + 3116LL) < 2000 )
    {
      WdLogSingleEntry2(2LL, (__int64)v9, -1073741811LL);
      WdLogGlobalForLineNumber = 9362;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Creating StandardAllocation only supported on WDDM2.0+, returning 0x%I64x",
        (__int64)v9,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v75);
      goto LABEL_57;
    }
    *(_QWORD *)&v79.RefreshRate.Denominator = 0LL;
    v79.Width = v80.ExistingHeapData.Size;
    *(_QWORD *)&v79.Height = 1LL;
    v79.RefreshRate.Numerator = 7;
    StandardAllocationDriverData = DXGDEVICE::GetStandardAllocationDriverData(v9, v20, &v79, &v63, &v70);
    if ( StandardAllocationDriverData < 0 )
    {
      goto LABEL_46;
    }
  }
  v71 = v73;
  v23 = 0;
  if ( (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v63 = DXGDEVICE::CreateAllocation(
            (ADAPTER_RENDER **)v9,
            &Destination,
            v62,
            0,
            0LL,
            0LL,
            (struct COREDEVICEACCESS *)v81,
            0,
            0LL,
            0LL,
            0LL,
            (unsigned __int64 *)v72,
            &v80,
            v70,
            v63,
            v73);
    v23 = (v63 & 0x80000000) == 0;
  }
  else
  {
    v63 = DXGDEVICE::CreateAllocation(
            (ADAPTER_RENDER **)v9,
            &Destination,
            v62,
            0,
            0LL,
            0LL,
            (struct COREDEVICEACCESS *)v81,
            0,
            0LL,
            0LL,
            0LL,
            (unsigned __int64 *)v72,
            &v80,
            v70,
            v63,
            0LL);
    if ( (v63 & 0x80000000) == 0 )
    {
      v23 = 1;
      if ( !Destination.hResource )
      {
        v24 = (struct DXGALLOCATION *)*((_QWORD *)v9 + 6);
        v25 = 0;
        if ( Destination.NumAllocations )
        {
          v26 = v71;
          do
          {
            if ( !v24 )
            {
              break;
            }
            v26[v25] = v24;
            v24 = (struct DXGALLOCATION *)*((_QWORD *)v24 + 8);
            ++v25;
          }
          while ( v25 < Destination.NumAllocations );
        }
      }
    }
  }
  if ( v67 == 1 )
  {
    RtlWriteULongToUser(&Source->hResource, Destination.hResource);
    RtlWriteULongToUser(&Source->hGlobalShare, Destination.hGlobalShare);
    RtlWriteULongToUser(&Source->Flags, *(_DWORD *)&Destination.Flags);
  }
  else
  {
    *(_QWORD *)&Source->hResource = *(_QWORD *)&Destination.hResource;
    Source->Flags = Destination.Flags;
  }
  v27 = v63;
  if ( (v63 & 0x80000000) == 0 )
  {
    if ( Destination.hResource
      || !(unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline()
      || !Destination.NumAllocations )
    {
      goto LABEL_139;
    }
    v48 = 0;
    LODWORD(v69) = 0;
    v49 = (struct DXGPROCESS *)((char *)Current + 248);
    do
    {
      v50 = v48;
      v51 = v71;
      if ( !v71[v48] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9568;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAllocList[Idx] != NULL", 9568LL, 0LL, 0LL, 0LL, 0LL);
        v49 = (struct DXGPROCESS *)((char *)Current + 248);
      }
      v52 = *((unsigned int *)v51[v50] + 4);
      v53 = ((unsigned int)v52 >> 6) & 0xFFFFFF;
      if ( (*v77 & 0x100) != 0 )
      {
        DXGPUSHLOCK::AcquireExclusive(v49);
        if ( v53 < *((_DWORD *)Current + 74) )
        {
          v54 = *((_QWORD *)Current + 35);
          v55 = *(_DWORD *)(v54 + 16LL * v53 + 8);
          if ( (unsigned int)v52 >> 30 == ((v55 >> 5) & 3) && (v55 & 0x1F) != 0 )
          {
            v56 = 16 * ((v52 >> 6) & 0xFFFFFF);
            if ( !_bittest((const signed __int32 *)(v54 + v56 + 8), 0xDu) )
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
            *(_DWORD *)(v56 + *((_QWORD *)Current + 35) + 8) &= ~0x2000u;
          }
        }
      }
      else
      {
        DXGPUSHLOCK::AcquireExclusive(v49);
        if ( v53 < *((_DWORD *)Current + 74) )
        {
          v57 = *((_QWORD *)Current + 35);
          v58 = *(_DWORD *)(v57 + 16LL * v53 + 8);
          if ( (unsigned int)v52 >> 30 == ((v58 >> 5) & 3) && (v58 & 0x1F) != 0 )
          {
            v59 = 16 * ((v52 >> 6) & 0xFFFFFF);
            if ( !_bittest((const signed __int32 *)(v57 + v59 + 8), 0xDu) )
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
            *(_DWORD *)(v59 + *((_QWORD *)Current + 35) + 8) &= ~0x2000u;
          }
          if ( v53 < *((_DWORD *)Current + 74) )
          {
            *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v53 + 8) &= ~0x4000u;
          }
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      v48 = (_DWORD)v69 + 1;
      LODWORD(v69) = v48;
      v49 = (struct DXGPROCESS *)((char *)Current + 248);
    }
    while ( v48 < Destination.NumAllocations );
    goto LABEL_138;
  }
  if ( v23 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)&v79,
      (struct _KTHREAD **)Current);
    hResource = Destination.hResource;
    if ( Destination.hResource )
    {
      NumAllocations = 0;
      v72 = 0LL;
      v30 = (Destination.hResource >> 6) & 0xFFFFFF;
      if ( v30 < *((_DWORD *)Current + 74)
        && (v32 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v30 + 8),
            Destination.hResource >> 30 == ((v32 >> 5) & 3))
        && (v32 & 0x2000) == 0
        && (v32 & 0x1F) != 0 )
      {
        v34 = 2LL * v30;
        v35 = *((_QWORD *)Current + 35);
        if ( (*(_BYTE *)(v35 + 8 * v34 + 8) & 0x1F) == 4 )
        {
          v33 = *(struct DXGRESOURCE **)(v35 + 8 * v34);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v33 = 0LL;
          hResource = Destination.hResource;
        }
      }
      else
      {
        v33 = 0LL;
      }
      if ( v33 )
      {
        v36 = (hResource >> 6) & 0xFFFFFF;
        if ( v36 < *((_DWORD *)Current + 74) )
        {
          v38 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v36 + 8);
          if ( hResource >> 30 == ((v38 >> 5) & 3) && (v38 & 0x2000) == 0 && (v38 & 0x1F) != 0 )
          {
            *(_DWORD *)(16LL * v36 + *((_QWORD *)Current + 35) + 8) |= 0x2000u;
          }
        }
      }
    }
    else
    {
      v33 = 0LL;
      IsEnabledDeviceUsageNoInline = Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline();
      NumAllocations = Destination.NumAllocations;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v46 = 0;
        if ( Destination.NumAllocations )
        {
          v47 = v71;
          do
          {
            if ( !v47[v46] )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9530;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pAllocList[Idx] != NULL",
                9530LL,
                0LL,
                0LL,
                0LL,
                0LL);
              NumAllocations = Destination.NumAllocations;
              v47 = v71;
            }
            ++v46;
          }
          while ( v46 < NumAllocations );
        }
      }
      else
      {
        v40 = 0;
        if ( Destination.NumAllocations )
        {
          do
          {
            v41 = v71[v40];
            if ( !v41 )
            {
              break;
            }
            v42 = *((_DWORD *)v41 + 4);
            v43 = (v42 >> 6) & 0xFFFFFF;
            if ( v43 < *((_DWORD *)Current + 74) )
            {
              v45 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v43 + 8);
              if ( v42 >> 30 == ((v45 >> 5) & 3) && (v45 & 0x2000) == 0 && (v45 & 0x1F) != 0 )
              {
                *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v43 + 8) |= 0x2000u;
                NumAllocations = Destination.NumAllocations;
              }
            }
            ++v40;
          }
          while ( v40 < NumAllocations );
        }
      }
      v72 = v73;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v79);
    DXGDEVICE::DestroyAllocationInternal(
      v9,
      NumAllocations,
      v72,
      v33,
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
LABEL_138:
    v27 = v63;
  }
LABEL_139:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v73);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v70);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v75);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v64);
  }
  return v27;
}
