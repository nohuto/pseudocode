/*
 * XREFs of VidSchiClearFlipDevice
 * Callers:
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     VidSchFlushAdapter
 *     VidSchFlushDevice
 *     VidSchiReportHwHang
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiProcessFlipPendingContextList
 *     VidSchiSetFlipDevice
 */

void __fastcall VidSchiClearFlipDevice(struct _VIDSCH_GLOBAL *a1, __int64 a2, int a3, unsigned int a4, char a5)
{
  unsigned int *v6; // rsi
  unsigned int i; // r14d
  _KEVENT *v10; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-9h] BYREF
  char v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+64h] [rbp+Bh]
  _BYTE v14[48]; // [rsp+68h] [rbp+Fh] BYREF

  v6 = (unsigned int *)((char *)a1 + 48);
  if ( a4 != -3 )
  {
    if ( a4 < *v6 )
    {
      VidSchiSetFlipDevice(a1, a4, a2, 0, a3, 0, a5);
      goto LABEL_6;
    }
    WdLogSingleEntry1(3LL, a4);
    WdLogGlobalForLineNumber = 23050;
  }
  for ( i = 0; i < *v6; ++i )
  {
    VidSchiSetFlipDevice(a1, i, a2, 0, a3, 0, a5);
  }
LABEL_6:
  if ( *((_BYTE *)a1 + 59) )
  {
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v14, (unsigned __int64 *)a1 + 252, 1, 0);
    v10 = (_KEVENT *)a1;
    v12 = 0;
    v11[1] = v11;
    v13 = 2;
    v11[0] = v11;
    if ( (unsigned int)VidSchiProcessFlipPendingContextList((__int64)&v10, (__int64)a1) )
    {
      *((_QWORD *)a1 + 187) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)a1 + 61, 0, 0);
    }
    HwQueueStagingList::~HwQueueStagingList(&v10);
    AcquireSpinLock::Release((AcquireSpinLock *)v14);
  }
}
