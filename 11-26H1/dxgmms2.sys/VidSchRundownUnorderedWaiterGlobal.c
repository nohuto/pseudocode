/*
 * XREFs of ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 * Callers:
 *     VidSchFlushAdapter
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiRundownUnorderedWaiterDevice
 */

void __fastcall VidSchRundownUnorderedWaiterGlobal(struct _VIDSCH_GLOBAL *a1)
{
  __int64 v2; // r8
  struct _VIDSCH_GLOBAL *i; // rdi
  _KEVENT *v4; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-48h] BYREF
  char v6; // [rsp+38h] [rbp-38h]
  int v7; // [rsp+3Ch] [rbp-34h]
  _BYTE v8[48]; // [rsp+40h] [rbp-30h] BYREF

  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v8, (unsigned __int64 *)a1 + 252, 1, 0);
  *((_BYTE *)a1 + 3284) |= 1u;
  v4 = (_KEVENT *)a1;
  v6 = 0;
  v5[1] = v5;
  v5[0] = v5;
  v7 = 2;
  if ( *((_QWORD *)a1 + 110) )
  {
    for ( i = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 45);
          i != (struct _VIDSCH_GLOBAL *)((char *)a1 + 360);
          i = *(struct _VIDSCH_GLOBAL **)i )
    {
      VidSchiRundownUnorderedWaiterDevice((struct HwQueueStagingList *)&v4, (__int64)i - 112, v2);
    }
  }
  *((_BYTE *)a1 + 3284) &= ~1u;
  HwQueueStagingList::~HwQueueStagingList(&v4);
  AcquireSpinLock::Release((AcquireSpinLock *)v8);
}
