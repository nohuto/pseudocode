/*
 * XREFs of ?VidSchiRundownHardwareScheduledContexts@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callers:
 *     VidSchiCompleteAllPendingCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 */

void __fastcall VidSchiRundownHardwareScheduledContexts(struct _VIDSCH_NODE *a1)
{
  _KEVENT *v1; // rbx
  _QWORD **v3; // rdi
  _QWORD *i; // rbx
  _KEVENT *v5; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-48h] BYREF
  char v7; // [rsp+38h] [rbp-38h]
  int v8; // [rsp+3Ch] [rbp-34h]
  _QWORD v9[4]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v10; // [rsp+60h] [rbp-10h]

  v1 = (_KEVENT *)*((_QWORD *)a1 + 3);
  v10 = 0;
  v9[0] = v1 + 84;
  AcquireSpinLock::Acquire((Acquire *)v9);
  v5 = v1;
  v7 = 0;
  v3 = (_QWORD **)((char *)a1 + 1720);
  v6[1] = v6;
  v8 = 2;
  v6[0] = v6;
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    VidSchiRundownHardwareContext((struct HwQueueStagingList *)&v5, (struct VIDSCH_HW_CONTEXT *)(i - 35));
  }
  HwQueueStagingList::~HwQueueStagingList(&v5);
  AcquireSpinLock::Release((AcquireSpinLock *)v9);
}
