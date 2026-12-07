/*
 * XREFs of DxgkQueryResourceInfoFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkQueryResourceInfoFromNtHandle(volatile void *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  PVOID v7; // rsi
  char v8; // r15
  PERESOURCE *v9; // r14
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  __int64 v14; // r8
  PVOID v15; // rbx
  int Resource; // esi
  ADAPTER_RENDER **v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  ADAPTER_RENDER **v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  ADAPTER_RENDER **v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+50h] [rbp-148h] BYREF
  __int64 v30; // [rsp+58h] [rbp-140h]
  char v31; // [rsp+60h] [rbp-138h]
  struct DXGDEVICE *v32; // [rsp+68h] [rbp-130h] BYREF
  PVOID Object; // [rsp+70h] [rbp-128h] BYREF
  PERESOURCE *v34; // [rsp+78h] [rbp-120h] BYREF
  char v35; // [rsp+80h] [rbp-118h]
  HANDLE Handle[2]; // [rsp+88h] [rbp-110h] BYREF
  __int128 v37; // [rsp+98h] [rbp-100h]
  __int64 v38; // [rsp+A8h] [rbp-F0h]
  _BYTE v39[160]; // [rsp+B0h] [rbp-E8h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2073;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2073);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2073);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11267;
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
    goto LABEL_32;
  }
  *(_OWORD *)Handle = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  RtlCopyFromUser(Handle, Destination, 0x28uLL);
  Object = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v32,
    (unsigned int)Handle[0],
    Current,
    (struct DXGDEVICE **)&Object);
  v7 = Object;
  if ( !Object )
  {
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Handle[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 11292;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Handle[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v26 = (ADAPTER_RENDER **)v32;
    if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v26[2], (struct DXGDEVICE *)v26);
    }
    goto LABEL_32;
  }
  v34 = (PERESOURCE *)Object;
  v35 = 0;
  DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v34);
  v8 = v35;
  v9 = v34;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v39, (__int64)v7, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v39, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, v11);
    WdLogGlobalForLineNumber = 11306;
LABEL_45:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v34);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v29);
    }
    return v12;
  }
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(Handle[1], 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, 0LL);
  v12 = v13;
  if ( v13 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v13 >= 0 )
    {
      v15 = Object;
      Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
                   (__int64)v7,
                   Handle,
                   v14,
                   (__int64)Object);
      ObfDereferenceObject(v15);
      if ( Resource < 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v34);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
        }
        return (unsigned int)Resource;
      }
      else
      {
        RtlCopyToUser(Destination, Handle, 0x28uLL);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
        if ( v9 && v8 )
        {
          ExReleaseResourceLite(v9[17]);
          KeLeaveCriticalRegion();
        }
        v17 = (ADAPTER_RENDER **)v32;
        if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(v17[2], (struct DXGDEVICE *)v17);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v29);
          }
        }
        return 0LL;
      }
    }
    WdLogSingleEntry3(3LL, (__int64)v7, (__int64)Handle[1], v13);
    WdLogGlobalForLineNumber = 11333;
    goto LABEL_45;
  }
  WdLogSingleEntry3(3LL, (__int64)v7, (__int64)Handle[1], -1073741788LL);
  WdLogGlobalForLineNumber = 11325;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
  if ( v9 && v8 )
  {
    ExReleaseResourceLite(v9[17]);
    KeLeaveCriticalRegion();
  }
  v21 = (ADAPTER_RENDER **)v32;
  if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v21[2], (struct DXGDEVICE *)v21);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
  }
  return 3221225508LL;
}
