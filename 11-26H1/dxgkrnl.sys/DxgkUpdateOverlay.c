/*
 * XREFs of DxgkUpdateOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREOVERLAYACCESS@@QEAA@QEAVDXGOVERLAY@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREOVERLAYACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREOVERLAYACCESS@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?UpdateOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_UPDATEOVERLAY@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkUpdateOverlay(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  unsigned int updated; // ebx
  struct ADAPTER_RENDER **v8; // rdi
  D3DKMT_HANDLE hOverlay; // r9d
  D3DKMT_HANDLE v10; // eax
  __int64 v11; // rbx
  unsigned int v12; // edx
  int v13; // edx
  struct DXGOVERLAY *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+50h] [rbp-128h] BYREF
  __int64 v22; // [rsp+58h] [rbp-120h]
  char v23; // [rsp+60h] [rbp-118h]
  _BYTE v24[8]; // [rsp+68h] [rbp-110h] BYREF
  DXGDEVICE *v25[2]; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v27[32]; // [rsp+90h] [rbp-E8h] BYREF
  struct _D3DKMT_UPDATEOVERLAY Destination; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v29[80]; // [rsp+F0h] [rbp-88h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2023;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2023);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2023);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    updated = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 699;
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
LABEL_24:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v21);
      }
    }
    return updated;
  }
  memset(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x40uLL);
  v25[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v24, Destination.hDevice, Current, v25);
  v8 = (struct ADAPTER_RENDER **)v25[0];
  if ( !v25[0] )
  {
    updated = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 724;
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
LABEL_23:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
    goto LABEL_24;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25, v25[0]);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v27, (struct _KTHREAD **)Current);
  hOverlay = Destination.hOverlay;
  v10 = (Destination.hOverlay >> 6) & 0xFFFFFF;
  if ( v10 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_15;
  }
  v11 = *((_QWORD *)Current + 35);
  v12 = *(_DWORD *)(v11 + 16LL * v10 + 8);
  if ( Destination.hOverlay >> 30 != ((v12 >> 5) & 3) )
  {
    goto LABEL_15;
  }
  if ( (v12 & 0x2000) != 0 )
  {
    goto LABEL_15;
  }
  v13 = v12 & 0x1F;
  if ( !v13 )
  {
    goto LABEL_15;
  }
  if ( v13 != 6 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    hOverlay = Destination.hOverlay;
LABEL_15:
    v14 = 0LL;
    goto LABEL_16;
  }
  v14 = *(struct DXGOVERLAY **)(v11 + 16LL * v10);
LABEL_16:
  if ( !v14 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(3LL, hOverlay, -1073741811LL);
    WdLogGlobalForLineNumber = 748;
LABEL_21:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
LABEL_22:
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
    goto LABEL_23;
  }
  if ( v8 != *((struct ADAPTER_RENDER ***)v14 + 2) )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, hOverlay, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 758;
    goto LABEL_21;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
  COREOVERLAYACCESS::COREOVERLAYACCESS((COREOVERLAYACCESS *)v29, v14);
  v18 = COREOVERLAYACCESS::AcquireShared((COREOVERLAYACCESS *)v29);
  if ( v18 >= 0 )
  {
    if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v8) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 773;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 773LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v26, v8[2]);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
    updated = DXGOVERLAY::UpdateOverlay((_EX_RUNDOWN_REF *)v14, &Destination);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v26);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v29);
    goto LABEL_22;
  }
  COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v29);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
  }
  return (unsigned int)v18;
}
