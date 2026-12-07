/*
 * XREFs of ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 * Callers:
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     DxgkMapGpuVirtualAddress
 *     DxgkReclaimAllocations2
 *     DxgkReserveGpuVirtualAddress
 *     DxgkUpdateAllocationProperty
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyPagingQueue@DXGDEVICE@@QEAAXPEAVDXGPAGINGQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE(DXGPAGINGQUEUEBYHANDLE *this)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  struct DXGADAPTER *v5; // rdx
  const char *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  struct COREDEVICEACCESS *v9; // r8
  _BYTE v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  char v12; // [rsp+60h] [rbp-A0h]
  _BYTE v13[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v14[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v16[64]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v17; // [rsp+108h] [rbp+8h]
  char v18; // [rsp+110h] [rbp+10h]

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(v1 + 64));
    if ( v2 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 67;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 67LL, 0LL, 0LL, 0LL, 0LL);
    }
    else if ( !v2 )
    {
      v3 = *(_QWORD *)(v1 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v13,
        (struct DXGDEVICE *)v3);
      v4 = *(_QWORD *)(v3 + 16);
      v12 = 0;
      v11 = *(_QWORD *)(v4 + 16);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
      COREACCESS::COREACCESS((COREACCESS *)v15, *(struct DXGADAPTER *const *)(*(_QWORD *)(v3 + 16) + 16LL));
      v5 = *(struct DXGADAPTER **)(v3 + 1896);
      if ( !v5 )
      {
        v5 = *(struct DXGADAPTER **)(*(_QWORD *)(v3 + 16) + 16LL);
      }
      COREACCESS::COREACCESS((COREACCESS *)v16, v5);
      v7 = *(_QWORD *)(v3 + 16);
      v8 = *(_QWORD *)(v3 + 1896);
      v17 = v3;
      if ( v8 == *(_QWORD *)(v7 + 16) || (v18 = 1, !v8) )
      {
        v18 = 0;
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v14, v6);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyPagingQueue((DXGDEVICE *)v3, (struct DXGPAGINGQUEUE *)v1, v9);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v16);
      COREACCESS::~COREACCESS((COREACCESS *)v15);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v13);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v3 + 16), (struct DXGDEVICE *)v3);
      }
    }
  }
}
