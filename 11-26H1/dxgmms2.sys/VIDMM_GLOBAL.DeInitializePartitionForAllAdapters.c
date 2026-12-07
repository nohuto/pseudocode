/*
 * XREFs of ?DeInitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAXPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?GetAdapterInfo_Legacy@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmiClosePerfCounters@@YAXPEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 */

void __fastcall VIDMM_GLOBAL::DeInitializePartitionForAllAdapters(struct VIDMM_PARTITION *this)
{
  PVOID *i; // rbx
  struct VIDMM_PARTITION_ADAPTER_INFO *AdapterInfo_Legacy; // rax
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v4,
    (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
  for ( i = (PVOID *)VIDMM_GLOBAL::_AdapterListHead; i != &VIDMM_GLOBAL::_AdapterListHead; i = (PVOID *)*i )
  {
    AdapterInfo_Legacy = VIDMM_PARTITION::GetAdapterInfo_Legacy(this, (struct VIDMM_GLOBAL *)(i - 5657));
    VidMmiClosePerfCounters(AdapterInfo_Legacy);
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v4);
}
