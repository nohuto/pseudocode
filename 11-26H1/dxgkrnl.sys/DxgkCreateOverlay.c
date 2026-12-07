/*
 * XREFs of DxgkCreateOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateOverlay@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkCreateOverlay(volatile void **Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  int v7; // edi
  struct ADAPTER_RENDER **v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // r9
  int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // r8
  PVOID v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+50h] [rbp-168h] BYREF
  __int64 v20; // [rsp+58h] [rbp-160h]
  char v21; // [rsp+60h] [rbp-158h]
  _BYTE v22[8]; // [rsp+68h] [rbp-150h] BYREF
  DXGDEVICE *v23; // [rsp+70h] [rbp-148h] BYREF
  _BYTE v24[16]; // [rsp+78h] [rbp-140h] BYREF
  _BYTE v25[24]; // [rsp+88h] [rbp-130h] BYREF
  struct _D3DKMT_CREATEOVERLAY Destination; // [rsp+A0h] [rbp-118h] BYREF
  _BYTE v27[160]; // [rsp+F0h] [rbp-C8h] BYREF

  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2022;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2022);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2022);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 549;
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
LABEL_10:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v19);
      }
    }
    return (unsigned int)v7;
  }
  memset(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x48uLL);
  v23 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v22, Destination.hDevice, Current, &v23);
  v8 = (struct ADAPTER_RENDER **)v23;
  if ( !v23 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 574;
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
LABEL_9:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
    goto LABEL_10;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24, v23);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, (__int64)v8, 0, v12, 0);
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
  if ( v13 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v19);
    }
    return (unsigned int)v13;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 224LL))() )
  {
    v7 = -1073741790;
    WdLogSingleEntry1(4LL, -1073741790LL);
    WdLogGlobalForLineNumber = 594;
LABEL_21:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
    goto LABEL_9;
  }
  if ( !Destination.OverlayInfo.PrivateDriverDataSize || !Destination.OverlayInfo.pPrivateDriverData )
  {
    Destination.OverlayInfo.PrivateDriverDataSize = 0;
    Destination.OverlayInfo.pPrivateDriverData = 0LL;
    goto LABEL_31;
  }
  v16 = operator new[](Destination.OverlayInfo.PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
  Destination.OverlayInfo.pPrivateDriverData = v16;
  if ( v16 )
  {
    RtlCopyFromUser(v16, Source[6], Destination.OverlayInfo.PrivateDriverDataSize);
LABEL_31:
    if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v8) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 638;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 638LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v25, v8[2]);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
    v7 = DXGDEVICE::CreateOverlay((DXGDEVICE *)v8, &Destination);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v25);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Destination.OverlayInfo.pPrivateDriverData);
    Destination.OverlayInfo.pPrivateDriverData = 0LL;
    if ( v7 >= 0 )
    {
      RtlCopyToUser(Source + 8, &Destination.hOverlay, 4uLL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
    goto LABEL_21;
  }
  WdLogSingleEntry3(3LL, (__int64)v8, Destination.OverlayInfo.PrivateDriverDataSize, -1073741801LL);
  WdLogGlobalForLineNumber = 611;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
  }
  return 3221225495LL;
}
