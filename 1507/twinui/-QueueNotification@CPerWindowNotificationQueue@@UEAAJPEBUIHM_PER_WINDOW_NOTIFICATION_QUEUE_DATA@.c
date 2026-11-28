/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800A5CE0
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800A5728 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QEAAJ_K0@Z @ 0x1800A5E6C (-_EnsureCapacity@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V-$CTPolicy.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        RTL_SRWLOCK *this,
        const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v4; // edi
  PVOID Ptr; // rax
  char *v6; // rdx
  __int64 v7; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive(this + 6);
  Ptr = this[3].Ptr;
  if ( LOBYTE(this[9].Ptr) && *(_DWORD *)a2 != 2 )
  {
    if ( Ptr )
    {
      if ( *((_DWORD *)this[2].Ptr + 6 * (_QWORD)Ptr - 6) == 1 )
        goto LABEL_6;
    }
    else if ( HIDWORD(this[8].Ptr) == 1 )
    {
      goto LABEL_6;
    }
  }
  v6 = (char *)this[3].Ptr;
  v4 = 0;
  if ( v6 != this[5].Ptr
    || (v4 = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_EnsureCapacity(
               &this[2],
               v6 + 1),
        v4 >= 0) )
  {
    v7 = (__int64)this[2].Ptr + 24 * (__int64)++this[3].Ptr - 24;
    if ( v7 )
    {
      *(_OWORD *)v7 = *(_OWORD *)a2;
      *(_QWORD *)(v7 + 16) = *((_QWORD *)a2 + 2);
    }
  }
LABEL_6:
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v4;
}
