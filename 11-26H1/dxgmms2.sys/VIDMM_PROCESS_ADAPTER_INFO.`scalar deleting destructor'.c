/*
 * XREFs of ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 * Callers:
 *     ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??1VIDMM_PROCESS_ADAPTER_INFO@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PROCESS_ADAPTER_INFO *__fastcall VIDMM_PROCESS_ADAPTER_INFO::`scalar deleting destructor'(
        VIDMM_PROCESS_ADAPTER_INFO *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  VIDMM_PROCESS_ADAPTER_INFO::~VIDMM_PROCESS_ADAPTER_INFO(this, a2, a3, a4);
  operator delete(this);
  return this;
}
