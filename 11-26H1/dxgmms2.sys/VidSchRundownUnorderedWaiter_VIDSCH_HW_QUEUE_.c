/*
 * XREFs of ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callers:
 *     VidSchFlushHwQueue
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiRundownUnorderedWaiterHwQueue@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_QUEUE@@@Z
 */

__int64 __fastcall VidSchRundownUnorderedWaiter<VIDSCH_HW_QUEUE>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER Interval)
{
  __int64 v8; // r8
  _KEVENT *v9; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-48h] BYREF
  char v11; // [rsp+38h] [rbp-38h]
  int v12; // [rsp+3Ch] [rbp-34h]
  _BYTE v13[48]; // [rsp+40h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 156) )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( *(_DWORD *)(a1 + 156) )
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v13, (unsigned __int64 *)(a2 + 2016), 1, 0);
      v9 = (_KEVENT *)a2;
      v11 = 0;
      v10[1] = v10;
      v12 = 2;
      v10[0] = v10;
      VidSchiRundownUnorderedWaiterHwQueue((struct HwQueueStagingList *)&v9, (struct VIDSCH_HW_QUEUE *)a1, v8);
      HwQueueStagingList::~HwQueueStagingList(&v9);
      AcquireSpinLock::Release((AcquireSpinLock *)v13);
    }
  }
  return 0LL;
}
