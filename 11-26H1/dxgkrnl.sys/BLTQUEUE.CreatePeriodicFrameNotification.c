/*
 * XREFs of ?CreatePeriodicFrameNotification@BLTQUEUE@@QEAAJPEAVDXGADAPTER@@PEAU_VIDSCH_SYNC_OBJECT@@_KIPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@PEA_K@Z
 * Callers:
 *     ?CreatePeriodicFrameNotification@DXGDODPRESENT@@QEAAJPEAVDXGADAPTER@@PEAU_VIDSCH_SYNC_OBJECT@@_KIPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@PEA_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::CreatePeriodicFrameNotification(
        struct _KTHREAD **this,
        struct DXGADAPTER *a2,
        struct _VIDSCH_SYNC_OBJECT *a3,
        __int64 a4,
        unsigned int a5,
        struct _D3DDDI_SYNCHRONIZATIONOBJECTINFO2 *a6,
        unsigned __int64 *a7)
{
  unsigned int v10; // ebx
  __int64 FenceValueCPUVirtualAddress; // rsi
  unsigned __int64 i; // rcx
  unsigned __int64 v13; // rdi
  struct _KTHREAD *v14; // rcx
  __int64 v15; // rdx
  struct _KTHREAD *v16; // rcx
  struct _KTHREAD *v17; // rax
  _BYTE v19[88]; // [rsp+50h] [rbp-58h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19, this + 373, 0);
  *a7 = 0LL;
  if ( !this[377] )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4516;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"BltQueue ran out of unique bits for periodic monitored fence ID assignment",
      4516LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v10 = -1073741801;
LABEL_13:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return v10;
  }
  FenceValueCPUVirtualAddress = (__int64)a6->MonitoredFence.FenceValueCPUVirtualAddress;
  if ( FenceValueCPUVirtualAddress >= 0
    && FenceValueCPUVirtualAddress <= (unsigned int)(10000000 * *((_DWORD *)this + 97)) / *((_DWORD *)this + 96) )
  {
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v19);
    for ( i = 0LL; ; ++i )
    {
      if ( i >= 8 )
      {
        goto LABEL_14;
      }
      v13 = i << 6;
      if ( !*((_QWORD *)this[379] + 8 * i + 6) )
      {
        break;
      }
    }
    *(_QWORD *)((char *)this[379] + v13) = ExAllocateTimer(0LL, 0LL, 4u);
    v14 = this[379];
    if ( !*(_QWORD *)((char *)v14 + v13) )
    {
LABEL_14:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4560;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DOD periodic frame notification",
        4560LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
      return 3221225495LL;
    }
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)((char *)v14 + (v13 | 0x10)), a2);
    v15 = 0LL;
    *(_QWORD *)((char *)this[379] + v13 + 8) = a3;
    *(_QWORD *)((char *)this[379] + v13 + 32) = FenceValueCPUVirtualAddress;
    *(_QWORD *)((char *)this[379] + v13 + 40) = 0LL;
    v16 = this[377];
    this[377] = (struct _KTHREAD *)((char *)v16 + 1);
    *(_QWORD *)((char *)this[379] + v13 + 48) = v16;
    do
    {
      *((_BYTE *)this[379] + v13 + v15++ + 56) = 0;
    }
    while ( v15 != 2 );
    ++*((_DWORD *)this + 756);
    v17 = this[379];
    v10 = 0;
    *a7 = *(_QWORD *)((char *)v17 + v13 + 48);
    goto LABEL_13;
  }
  WdLogSingleEntry1(2LL, (__int64)a6->MonitoredFence.FenceValueCPUVirtualAddress);
  WdLogGlobalForLineNumber = 4526;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to create DOD periodic frame notification, invalid offset: %lld",
    FenceValueCPUVirtualAddress,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return 3221225485LL;
}
