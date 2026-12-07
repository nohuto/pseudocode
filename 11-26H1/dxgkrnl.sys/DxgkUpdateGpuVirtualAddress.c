/*
 * XREFs of DxgkUpdateGpuVirtualAddress
 * Callers:
 *     ?VmBusUpdateGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidMmCompanionContext@DXGCONTEXT@@QEAAPEAUVIDMM_COMPANION_CONTEXT@@XZ
 *     ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendUpdateGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IIPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkUpdateGpuVirtualAddress(struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *a1, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r12
  struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *v8; // r15
  struct DXGDEVICE *v9; // r13
  PVOID v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // eax
  unsigned int updated; // edi
  unsigned __int64 v16; // rsi
  SIZE_T v17; // rax
  PVOID v18; // rax
  __int64 v19; // r14
  unsigned int v20; // r11d
  char *v21; // rcx
  int v22; // r9d
  UINT v23; // edx
  UINT NumOperations; // r10d
  __int64 v25; // rax
  bool v26; // cf
  SIZE_T v27; // rax
  _QWORD *v28; // rax
  unsigned int v29; // edx
  DXGALLOCATIONREFERENCE *v30; // rax
  __int64 v31; // r13
  DXGALLOCATIONREFERENCE *v32; // r14
  SIZE_T v33; // rax
  int v34; // r10d
  int v35; // r9d
  UINT i; // edx
  struct DXGGLOBAL *Global; // rax
  unsigned int v38; // eax
  unsigned int v39; // r8d
  __int64 v41; // rdx
  __int64 v42; // rdx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v44; // eax
  ADAPTER_RENDER **v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  unsigned __int64 v49; // rax
  int v50; // r8d
  int v51; // r8d
  unsigned __int64 v52; // rax
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *Operations; // rcx
  int v54; // r8d
  unsigned int v55; // ecx
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v57; // r8
  ADAPTER_RENDER **v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // r8
  struct DXGDEVICE *v63; // rcx
  ADAPTER_RENDER **v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r8
  NTSTATUS v69; // eax
  int v70; // eax
  int v71; // [rsp+50h] [rbp-1E8h] BYREF
  __int64 v72; // [rsp+58h] [rbp-1E0h]
  char v73; // [rsp+60h] [rbp-1D8h]
  char v74; // [rsp+68h] [rbp-1D0h]
  struct DXGDEVICE *v75; // [rsp+70h] [rbp-1C8h] BYREF
  PVOID Object; // [rsp+78h] [rbp-1C0h] BYREF
  DXGDEVICESYNCOBJECT *v77; // [rsp+80h] [rbp-1B8h]
  struct DXGDEVICE *v78; // [rsp+88h] [rbp-1B0h] BYREF
  DXGALLOCATIONREFERENCE *v79; // [rsp+90h] [rbp-1A8h]
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v80; // [rsp+98h] [rbp-1A0h] BYREF
  char v81; // [rsp+A0h] [rbp-198h]
  unsigned int v82; // [rsp+A8h] [rbp-190h]
  struct DXGDEVICE *v83; // [rsp+B0h] [rbp-188h] BYREF
  char v84; // [rsp+B8h] [rbp-180h]
  struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *v85; // [rsp+C0h] [rbp-178h]
  _BYTE v86[16]; // [rsp+C8h] [rbp-170h] BYREF
  _QWORD v87[2]; // [rsp+D8h] [rbp-160h] BYREF
  int v88; // [rsp+E8h] [rbp-150h]
  __int64 v89; // [rsp+F0h] [rbp-148h] BYREF
  _BYTE v90[24]; // [rsp+F8h] [rbp-140h] BYREF
  __int64 v91; // [rsp+110h] [rbp-128h]
  struct VIDMM_COMPANION_CONTEXT *VidMmCompanionContext; // [rsp+118h] [rbp-120h]
  _OWORD Destination[3]; // [rsp+120h] [rbp-118h] BYREF
  __int64 v94; // [rsp+150h] [rbp-E8h]
  _BYTE v95[160]; // [rsp+160h] [rbp-D8h] BYREF

  v71 = -1;
  v72 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v73 = 1;
    v71 = 2106;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2106);
    }
  }
  else
  {
    v73 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v71, 2106);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v74 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    updated = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13792;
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
    goto LABEL_86;
  }
  memset(Destination, 0, sizeof(Destination));
  v94 = 0LL;
  v8 = (struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *)Destination;
  v85 = (struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destination, a1, 0x38uLL);
  }
  else
  {
    v8 = a1;
    v85 = a1;
  }
  if ( !v8->NumOperations )
  {
    updated = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13819;
    goto LABEL_86;
  }
  v75 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v78, v8->hDevice, Current, &v75);
  v9 = v75;
  if ( !v75 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(2LL, v8->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 13827;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v8->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_122;
  }
  Object = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v86,
    v8->hContext,
    Current,
    (struct DXGCONTEXT **)&Object,
    0,
    1);
  v10 = Object;
  if ( !Object )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Current, v8->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 13836;
LABEL_121:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
LABEL_122:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v78);
LABEL_86:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v59, &EventProfilerExit, v60, v71);
    }
    return updated;
  }
  v11 = *((_QWORD *)Object + 2);
  if ( (struct DXGDEVICE *)v11 != v9 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(2LL, v11, (__int64)v9, -1073741811LL);
    WdLogGlobalForLineNumber = 13843;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Context device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
      *((_QWORD *)v10 + 2),
      (__int64)v9,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_121;
  }
  v12 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL);
  if ( *(_BYTE *)(v12 + 209) )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v12 + 4776),
                Current,
                *((_DWORD *)v9 + 118),
                *((_DWORD *)Object + 7),
                v8);
    goto LABEL_121;
  }
  v83 = v9;
  v84 = 0;
  if ( v9 )
  {
    DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v83);
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v90, (struct _KTHREAD **)v10 + 55);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v95, (__int64)v9, 0, v13, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v95, 0LL);
  updated = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(3LL, v14);
    WdLogGlobalForLineNumber = 13870;
LABEL_134:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v95);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v90);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v83);
    goto LABEL_121;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) + 2580LL) & 0x40) == 0 )
  {
    updated = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13876;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v95);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v90);
    if ( v83 && v84 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v83 + 17));
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
    v58 = (ADAPTER_RENDER **)v78;
    if ( v78 && _InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v58[2], (struct DXGDEVICE *)v58);
    }
    goto LABEL_86;
  }
  if ( !DXGCONTEXT::GetVidSchCompanionContext((DXGCONTEXT *)v10) )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Current, v8->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 13884;
    goto LABEL_134;
  }
  VidMmCompanionContext = DXGCONTEXT::GetVidMmCompanionContext((DXGCONTEXT *)v10);
  if ( !VidMmCompanionContext )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Current, v8->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 13892;
    goto LABEL_134;
  }
  v16 = (unsigned __int64)v8->NumOperations << 6;
  if ( v16 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, v8->NumOperations);
    WdLogGlobalForLineNumber = 13909;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v95);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v90);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v83);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v78);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v61, &EventProfilerExit, v62, v71);
    }
    return (unsigned int)-1073741811;
  }
  v17 = (unsigned __int64)v8->NumOperations << 6;
  if ( !is_mul_ok(v8->NumOperations, 0x40uLL) )
  {
    v17 = -1LL;
  }
  v18 = operator new[](v17, 0x4B677844u, POOL_FLAG_PAGED);
  Object = v18;
  if ( !v18 )
  {
    LODWORD(v19) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13915;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v95);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v90);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v83);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v78);
    goto LABEL_107;
  }
  LODWORD(v19) = -1073741811;
  v89 = 3221225485LL;
  LODWORD(v77) = -1073741811;
  v79 = 0LL;
  if ( v74 == 1 )
  {
    RtlCopyFromUser(v18, v8->Operations, (unsigned int)v16);
  }
  else
  {
    memmove(v18, v8->Operations, (unsigned int)v16);
  }
  v20 = 0;
  v82 = 0;
  v21 = (char *)Object;
  v8->Operations = (D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)Object;
  v22 = 0;
  v23 = 0;
  NumOperations = v8->NumOperations;
  while ( v23 < NumOperations )
  {
    v49 = (unsigned __int64)v23 << 6;
    v50 = *(_DWORD *)&v21[v49];
    if ( v50 && v50 != 3 )
    {
      if ( (unsigned int)(v50 - 1) > 1 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 13965;
        goto LABEL_139;
      }
    }
    else
    {
      v51 = *(_DWORD *)&v21[v49 + 24];
      if ( !v51 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 13952;
LABEL_139:
        v63 = 0LL;
LABEL_99:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v63);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8->Operations);
        if ( v79 )
        {
          DXGALLOCATIONREFERENCE::`vector deleting destructor'(v79);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v95);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v90);
        if ( v83 && v84 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v83 + 17));
          KeLeaveCriticalRegion();
        }
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
        v64 = (ADAPTER_RENDER **)v78;
        if ( v78 && _InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(v64[2], (struct DXGDEVICE *)v64);
        }
LABEL_107:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
        if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v65, &EventProfilerExit, v66, v71);
        }
        return (unsigned int)v19;
      }
      if ( v22 != v51 )
      {
        v82 = ++v20;
        v22 = v51;
      }
    }
    ++v23;
  }
  v25 = 8LL * v20;
  if ( !is_mul_ok(v20, 8uLL) )
  {
    v25 = -1LL;
  }
  v26 = __CFADD__(v25, 8LL);
  v27 = v25 + 8;
  if ( v26 )
  {
    v27 = -1LL;
  }
  v28 = operator new[](v27, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v28 )
  {
    v29 = v82;
    *v28 = v82;
    v30 = (DXGALLOCATIONREFERENCE *)(v28 + 1);
    v79 = v30;
    if ( v29 )
    {
      v31 = v29;
      v32 = v30;
      do
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(v32);
        v32 = (DXGALLOCATIONREFERENCE *)((char *)v32 + 8);
        --v31;
      }
      while ( v31 );
      LODWORD(v19) = v89;
      v9 = v75;
      v30 = v79;
    }
  }
  else
  {
    v30 = 0LL;
    v79 = 0LL;
  }
  if ( !v30 )
  {
    LODWORD(v19) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13974;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGALLOCATIONREFERENCE array, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_139;
  }
  v33 = 8LL * v82;
  if ( !is_mul_ok(v82, 8uLL) )
  {
    v33 = -1LL;
  }
  v75 = (struct DXGDEVICE *)operator new[](v33, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v75 )
  {
    LODWORD(v19) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13982;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VIDMM_MULTI_ALLOC* array, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_98;
  }
  v34 = 0;
  v35 = -1;
  v88 = -1;
  for ( i = 0; ; ++i )
  {
    LODWORD(v85) = i;
    if ( i >= v8->NumOperations )
    {
      break;
    }
    v52 = (unsigned __int64)i << 6;
    v87[0] = v52;
    Operations = v8->Operations;
    v80 = Operations;
    v54 = *(D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION_TYPE *)((char *)&Operations->OperationType + v52);
    if ( !v54 || v54 == 3 )
    {
      v55 = *(D3DKMT_HANDLE *)((char *)&Operations->Map.hAllocation + v52);
      LODWORD(v77) = v55;
      if ( v34 != v55 )
      {
        v91 = v35;
        Object = (char *)v79 + 8 * v35 + 8;
        AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                               (__int64)Current,
                                               (DXGALLOCATIONREFERENCE *)&v89,
                                               v55);
        DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)Object, AllocationSafe);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v89);
        v57 = *(_QWORD *)Object;
        if ( !*(_QWORD *)Object )
        {
          WdLogSingleEntry2(3LL, (unsigned int)v77, -1073741811LL);
          WdLogGlobalForLineNumber = 14013;
LABEL_98:
          v63 = v75;
          goto LABEL_99;
        }
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) )
        {
          WdLogSingleEntry3(2LL, (__int64)v9, v57, -1073741811LL);
          WdLogGlobalForLineNumber = 14021;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)v9,
            *(_QWORD *)Object,
            -1073741811LL,
            0LL,
            0LL);
          goto LABEL_98;
        }
        v35 = ++v88;
        v34 = (int)v77;
        *((_QWORD *)v75 + v91 + 1) = *(_QWORD *)(v57 + 24);
        v52 = v87[0];
        i = (unsigned int)v85;
      }
      *(D3DKMT_HANDLE *)((char *)&v80->Map.hAllocation + v52) = v35;
    }
  }
  while ( 1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v80, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)&v80);
    LODWORD(v77) = v8->hFenceObject;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v38 = ((unsigned int)v77 >> 6) & 0xFFFFFF;
    if ( v38 < *((_DWORD *)Current + 74) )
    {
      v39 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v38 + 8);
      if ( (unsigned int)v77 >> 30 == ((v39 >> 5) & 3) && (v39 & 0x2000) == 0 && (v39 & 0x1F) != 0 )
      {
        v41 = *((_QWORD *)Current + 35);
        if ( (*(_BYTE *)(v41 + 16LL * (((unsigned int)v77 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
        {
          v77 = *(DXGDEVICESYNCOBJECT **)(v41 + 16LL * (((unsigned int)v77 >> 6) & 0xFFFFFF));
          goto LABEL_50;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v77 = 0LL;
LABEL_50:
    _InterlockedDecrement((volatile signed __int32 *)Current + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v77 )
    {
      WdLogSingleEntry2(3LL, v8->hFenceObject, -1073741811LL);
      WdLogGlobalForLineNumber = 14056;
      goto LABEL_150;
    }
    v42 = *((_QWORD *)v77 + 2);
    if ( (struct DXGDEVICE *)v42 != v9 )
    {
      WdLogSingleEntry3(2LL, v42, (__int64)v9, -1073741811LL);
      WdLogGlobalForLineNumber = 14063;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Monitored fence device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
        *((_QWORD *)v77 + 2),
        (__int64)v9,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_150;
    }
    DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v87, *((struct DXGSYNCOBJECT **)v77 + 4));
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v87);
    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(v77);
    Object = 0LL;
    v44 = (*(__int64 (__fastcall **)(_QWORD, struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *, struct VIDMM_COMPANION_CONTEXT *, _QWORD, struct DXGDEVICE *, struct _VIDSCH_SYNC_OBJECT *, PVOID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 760LL) + 8LL) + 968LL))(
            *(_QWORD *)(*((_QWORD *)v9 + 2) + 768LL),
            v8,
            VidMmCompanionContext,
            v82,
            v75,
            VidSchSyncObject,
            &Object);
    LODWORD(v19) = v44;
    if ( v44 != -1071775486 )
    {
      break;
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v95);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v87);
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v80);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v67, (const EVENT_DESCRIPTOR *)"g", v68, 68);
    }
    v69 = KeWaitForSingleObject(Object, UserRequest, 0, 1u, 0LL);
    v19 = v69;
    if ( !v69 )
    {
      KeReleaseSemaphore((PRKSEMAPHORE)Object, 0, 1, 0);
    }
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 14110;
      LODWORD(v19) = -1073741130;
LABEL_145:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v87);
LABEL_150:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v80);
      goto LABEL_98;
    }
    if ( (_DWORD)v19 )
    {
      WdLogSingleEntry1(3LL, v19);
      WdLogGlobalForLineNumber = 14117;
      goto LABEL_145;
    }
    v70 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v95, 0LL);
    LODWORD(v19) = v70;
    if ( v70 < 0 )
    {
      WdLogSingleEntry1(3LL, v70);
      WdLogGlobalForLineNumber = 14127;
      goto LABEL_145;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v87);
    if ( v81 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v80);
    }
  }
  if ( v44 < 0 )
  {
    WdLogSingleEntry1(3LL, v44);
    WdLogGlobalForLineNumber = 14134;
    goto LABEL_145;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v87);
  if ( v81 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v80);
  }
  DXGALLOCATIONREFERENCE::`vector deleting destructor'(v79);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v95);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v90);
  if ( v83 && v84 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)v83 + 17));
    KeLeaveCriticalRegion();
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
  v45 = (ADAPTER_RENDER **)v78;
  if ( v78 && _InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v45[2], (struct DXGDEVICE *)v45);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
  if ( v73 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v71);
    }
  }
  return 0LL;
}
