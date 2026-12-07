/*
 * XREFs of ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callers:
 *     VidSchFlushContext
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiRundownUnorderedWaiterContext
 */

__int64 __fastcall VidSchRundownUnorderedWaiter<_VIDSCH_CONTEXT>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        LARGE_INTEGER Interval)
{
  unsigned int v5; // ebx
  __int64 v9; // r8
  _KEVENT *v10; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-48h] BYREF
  char v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+3Ch] [rbp-34h]
  _BYTE v14[48]; // [rsp+40h] [rbp-30h] BYREF

  v5 = 0;
  if ( a3 != 5 && *(_DWORD *)(a1 + 804) )
  {
    if ( a3 < 8 )
    {
      return (unsigned int)-2147483631;
    }
    else
    {
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      if ( *(_DWORD *)(a1 + 804) )
      {
        AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v14, (unsigned __int64 *)(a2 + 2016), 1, 0);
        v10 = (_KEVENT *)a2;
        v12 = 0;
        v11[1] = v11;
        v13 = 2;
        v11[0] = v11;
        VidSchiRundownUnorderedWaiterContext((struct HwQueueStagingList *)&v10, a1, v9);
        HwQueueStagingList::~HwQueueStagingList(&v10);
        AcquireSpinLock::Release((AcquireSpinLock *)v14);
      }
    }
  }
  return v5;
}
