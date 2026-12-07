/*
 * XREFs of DxgkGetResourcePresentPrivateDriverData
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPresentPrivateDriverDataFromResource@@YAJPEAUDXGSHAREDRESOURCE_NONPAGED@@PEAPEAVCRefCountedBuffer@@PEAU_D3DDDI_GETRESOURCEPRESENTPRIVATEDRIVERDATA@@@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkGetResourcePresentPrivateDriverData(_DWORD *Source)
{
  char *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // r14
  DXGRESOURCEREFERENCE *ResourceSafe; // rax
  _EX_RUNDOWN_REF *v9; // r13
  __int64 v10; // r9
  int v11; // eax
  unsigned int PresentPrivateDriverDataFromResource; // r14d
  KSPIN_LOCK *v13; // rcx
  UINT PrivateDriverDataSize; // edx
  ADAPTER_RENDER **v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rbx
  int v20; // [rsp+50h] [rbp-138h] BYREF
  __int64 v21; // [rsp+58h] [rbp-130h]
  char v22; // [rsp+60h] [rbp-128h]
  struct DXGDEVICE *v23; // [rsp+68h] [rbp-120h] BYREF
  _EX_RUNDOWN_REF *v24; // [rsp+70h] [rbp-118h] BYREF
  _D3DDDI_GETRESOURCEPRESENTPRIVATEDRIVERDATA Destination; // [rsp+78h] [rbp-110h] BYREF
  struct DXGDEVICE *v26; // [rsp+88h] [rbp-100h] BYREF
  unsigned int v27; // [rsp+90h] [rbp-F8h]
  PVOID Entry; // [rsp+98h] [rbp-F0h] BYREF
  _DWORD *v29; // [rsp+A0h] [rbp-E8h]
  _BYTE v30[160]; // [rsp+B0h] [rbp-D8h] BYREF

  v29 = Source;
  v1 = 0LL;
  Entry = 0LL;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2123;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2123);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2123);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    PresentPrivateDriverDataFromResource = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 14248;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid DXG proces, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_22;
  }
  ResourceSafe = DXGPROCESS::GetResourceSafe((__int64)Current, (DXGRESOURCEREFERENCE *)&v23, Destination.hResource);
  v24 = *(_EX_RUNDOWN_REF **)ResourceSafe;
  v9 = v24;
  *(_QWORD *)ResourceSafe = 0LL;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v23);
  if ( v9 )
  {
    v27 = *(_DWORD *)(v9[1].Count + 468);
    v26 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v23, v27, v7, &v26);
    if ( !v26 )
    {
      v19 = v27;
      PresentPrivateDriverDataFromResource = -1073741811;
      WdLogSingleEntry2(2LL, v27, -1073741811LL);
      WdLogGlobalForLineNumber = 14275;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v19,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_18:
      v15 = (ADAPTER_RENDER **)v23;
      if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v15[2], (struct DXGDEVICE *)v15);
      }
      goto LABEL_21;
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, (__int64)v26, 0, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
    PresentPrivateDriverDataFromResource = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry2(4LL, v11, (__int64)v26);
      WdLogGlobalForLineNumber = 14283;
    }
    else
    {
      if ( (HIDWORD(v9->Ptr) & 1) != 0 )
      {
        v13 = *(KSPIN_LOCK **)(v9[7].Count + 176);
        if ( v13 )
        {
          PresentPrivateDriverDataFromResource = GetPresentPrivateDriverDataFromResource(
                                                   v13,
                                                   (KSPIN_LOCK *)&Entry,
                                                   &Destination);
          v1 = (char *)Entry;
          PrivateDriverDataSize = Destination.PrivateDriverDataSize;
        }
        else
        {
          WdLogSingleEntry1(3LL, 0LL);
          WdLogGlobalForLineNumber = 14298;
          PrivateDriverDataSize = 0;
          Destination.PrivateDriverDataSize = 0;
        }
        RtlWriteULongToUser(v29 + 1, PrivateDriverDataSize);
        if ( Destination.PrivateDriverDataSize && v1 )
        {
          RtlCopyToUser(Destination.pPrivateDriverData, v1 + 16, Destination.PrivateDriverDataSize);
        }
        if ( v1 )
        {
          CRefCountedBuffer::RefCountedBufferRelease(v1);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
        goto LABEL_18;
      }
      PresentPrivateDriverDataFromResource = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 14290;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Shared resource is expected, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v23);
  }
  else
  {
    PresentPrivateDriverDataFromResource = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hResource, -1073741811LL);
    WdLogGlobalForLineNumber = 14263;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid resource hande (0x%I64x) specified, returning 0x%I64x",
      Destination.hResource,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_21:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v24);
LABEL_22:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v20);
  }
  return PresentPrivateDriverDataFromResource;
}
