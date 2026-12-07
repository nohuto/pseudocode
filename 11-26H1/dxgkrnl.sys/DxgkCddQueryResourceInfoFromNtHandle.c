/*
 * XREFs of ?DxgkCddQueryResourceInfoFromNtHandle@@YAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddQueryResourceInfoFromNtHandle(
        struct _D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  D3DKMT_HANDLE hDevice; // edx
  _QWORD *v8; // rdi
  int Resource; // ebx
  HANDLE hNtHandle; // rcx
  NTSTATUS v11; // eax
  __int64 v12; // r8
  PVOID v13; // r14
  ADAPTER_RENDER **v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  ADAPTER_RENDER **v18; // rcx
  __int64 Object; // [rsp+20h] [rbp-E0h]
  struct DXGDEVICE *v20; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  char v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  char v26; // [rsp+80h] [rbp-80h]
  _BYTE v27[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v29[64]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v30; // [rsp+118h] [rbp+18h]
  char v31; // [rsp+120h] [rbp+20h]

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 3056;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3056);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 3056);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    Resource = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1630;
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
    goto LABEL_18;
  }
  hDevice = a1->hDevice;
  v21 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v20, hDevice, Current, (struct DXGDEVICE **)&v21);
  v8 = v21;
  if ( v21 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
      (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v22,
      (struct DXGDEVICE *)v21);
    COREACCESS::COREACCESS((COREACCESS *)v28, *(struct DXGADAPTER *const *)(v8[2] + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v29, *(struct DXGADAPTER *const *)(v8[2] + 16LL));
    v30 = v8;
    v31 = 0;
    Resource = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
    if ( Resource >= 0 )
    {
      hNtHandle = a1->hNtHandle;
      v21 = 0LL;
      v11 = ObReferenceObjectByHandle(hNtHandle, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v21, 0LL);
      v13 = v21;
      Resource = v11;
      if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
      {
        WdLogSingleEntry3(3LL, (__int64)v8, (__int64)a1->hNtHandle, -1073741788LL);
        WdLogGlobalForLineNumber = 1674;
      }
      else if ( v11 >= 0 )
      {
        Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
                     (__int64)v8,
                     a1,
                     v12,
                     (__int64)v21);
      }
      else
      {
        WdLogSingleEntry3(3LL, (__int64)v8, (__int64)a1->hNtHandle, v11);
        WdLogGlobalForLineNumber = 1682;
      }
      COREACCESS::~COREACCESS((COREACCESS *)v29);
      COREACCESS::~COREACCESS((COREACCESS *)v28);
      if ( v23 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
        KeLeaveCriticalRegion();
      }
      v14 = (ADAPTER_RENDER **)v20;
      if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v14[2], (struct DXGDEVICE *)v14);
      }
      if ( v13 )
      {
        ObfDereferenceObject(v13);
      }
      goto LABEL_18;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v29);
    COREACCESS::~COREACCESS((COREACCESS *)v28);
    if ( v23 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    Resource = -1073741811;
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    Object = a1->hDevice;
    WdLogGlobalForLineNumber = 1644;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Object,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = (ADAPTER_RENDER **)v20;
  if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v18[2], (struct DXGDEVICE *)v18);
  }
LABEL_18:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v24);
  }
  return (unsigned int)Resource;
}
