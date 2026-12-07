/*
 * XREFs of ?EvictAllAllocations@DXGDEVICE@@QEAAJXZ
 * Callers:
 *     ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?VidMmEvictAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::EvictAllAllocations(DXGDEVICE *this)
{
  __int64 v2; // rdi
  __int64 v3; // r9
  __int64 i; // rbx
  struct VIDMM_MULTI_ALLOC *v5; // r8
  _BYTE v7[16]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v8[32]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v9[160]; // [rsp+80h] [rbp-B8h] BYREF

  if ( *(int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3116LL) >= 2000 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9010;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderAdapter()->GetDriverVersion() < KMT_DRIVERVERSION_WDDM_2_0",
      9010LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = *((_QWORD *)this + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v7, this);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v9, (__int64)this, 2, v3, 0);
  if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v9, 0LL) >= 0 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v8, *((struct _KTHREAD ***)this + 5));
    for ( i = *((_QWORD *)this + 6); i; i = *(_QWORD *)(i + 64) )
    {
      v5 = *(struct VIDMM_MULTI_ALLOC **)(i + 24);
      if ( v5 )
      {
        VIDMM_EXPORT::VidMmEvictAllocation(
          *(VIDMM_EXPORT **)(v2 + 760),
          *(struct VIDMM_GLOBAL **)(v2 + 768),
          v5,
          0LL,
          0LL);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
  }
  else
  {
    LODWORD(i) = -1073741130;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v9);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v7);
  return (unsigned int)i;
}
