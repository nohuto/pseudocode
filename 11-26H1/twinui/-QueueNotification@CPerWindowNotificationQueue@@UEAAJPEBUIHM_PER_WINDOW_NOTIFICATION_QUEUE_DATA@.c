/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x180098820
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QEAAJ_K0@Z @ 0x1800988FC (-_EnsureCapacity@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V-$CTPolicy.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        RTL_SRWLOCK *this,
        const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v4; // esi
  char *Ptr; // rdx
  __int64 v6; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive(this + 6);
  if ( LOBYTE(this[9].Ptr) && *(_DWORD *)a2 != 2 )
  {
    if ( this[3].Ptr )
    {
      if ( *((_DWORD *)this[2].Ptr + 14 * (__int64)this[3].Ptr - 14) == 1 )
        goto LABEL_11;
    }
    else if ( HIDWORD(this[8].Ptr) == 1 )
    {
      goto LABEL_11;
    }
  }
  Ptr = (char *)this[3].Ptr;
  v4 = 0;
  if ( Ptr != this[5].Ptr
    || (v4 = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_EnsureCapacity(
               &this[2],
               Ptr + 1),
        v4 >= 0) )
  {
    v6 = (__int64)this[2].Ptr + 56 * (__int64)++this[3].Ptr - 56;
    if ( v6 )
    {
      *(_OWORD *)v6 = *(_OWORD *)a2;
      *(_OWORD *)(v6 + 16) = *((_OWORD *)a2 + 1);
      *(_OWORD *)(v6 + 32) = *((_OWORD *)a2 + 2);
      *(_QWORD *)(v6 + 48) = *((_QWORD *)a2 + 6);
    }
  }
LABEL_11:
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v4;
}
