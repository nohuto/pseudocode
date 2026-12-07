/*
 * XREFs of DxgkQueryResourceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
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

__int64 __fastcall DxgkQueryResourceInfo(volatile void *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  struct DXGDEVICE *v7; // rsi
  char v8; // r14
  struct DXGDEVICE *v9; // rdi
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // r15d
  int Resource; // esi
  ADAPTER_RENDER **v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  ADAPTER_RENDER **v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-138h] BYREF
  __int64 v26; // [rsp+58h] [rbp-130h]
  char v27; // [rsp+60h] [rbp-128h]
  struct DXGDEVICE *v28; // [rsp+68h] [rbp-120h] BYREF
  struct DXGDEVICE *v29; // [rsp+70h] [rbp-118h] BYREF
  char v30; // [rsp+78h] [rbp-110h]
  _OWORD Destinationa[2]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v32[160]; // [rsp+A0h] [rbp-E8h] BYREF

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2004);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2004);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    memset(Destinationa, 0, sizeof(Destinationa));
    RtlCopyFromUser(Destinationa, Destination, 0x20uLL);
    v29 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v28, Destinationa[0], Current, &v29);
    v7 = v29;
    if ( v29 )
    {
      v30 = 0;
      DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v29);
      v8 = v30;
      v9 = v29;
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v32, (__int64)v7, 0, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v7, v11);
        WdLogGlobalForLineNumber = 11221;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v29);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v28);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
        }
        return v12;
      }
      else
      {
        Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
                     (__int64)v7,
                     Destinationa,
                     DWORD1(Destinationa[0]));
        if ( Resource < 0 )
        {
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
          if ( v9 && v8 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v9 + 17));
            KeLeaveCriticalRegion();
          }
          v18 = (ADAPTER_RENDER **)v28;
          if ( v28 && _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v18[2], (struct DXGDEVICE *)v18);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
          if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
          }
          return (unsigned int)Resource;
        }
        else
        {
          RtlCopyToUser(Destination, Destinationa, 0x20uLL);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
          if ( v9 && v8 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v9 + 17));
            KeLeaveCriticalRegion();
          }
          v14 = (ADAPTER_RENDER **)v28;
          if ( v28 && _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v14[2], (struct DXGDEVICE *)v14);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
          if ( v27 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v25);
            }
          }
          return 0LL;
        }
      }
    }
    WdLogSingleEntry2(2LL, LODWORD(Destinationa[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 11207;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Destinationa[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v28);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11182;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
  }
  return 3221225485LL;
}
