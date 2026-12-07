/*
 * XREFs of PspLookupProcessQuotaBlock
 * Callers:
 *     PspAssignProcessQuotaBlock
 * Callees:
 *     Feature_1854827832__private_IsEnabledDeviceUsageNoInline
 *     PspGetQuotaSid
 *     PspHashKeyValue
 *     PspLockQuotaListExclusive
 *     PspLockQuotaListShared
 *     PspSafeReferenceQuotaBlock
 *     PspUnlockQuotaListExclusive
 *     PspUnlockQuotaListShared
 *     RtlEqualSid
 */

__int64 __fastcall PspLookupProcessQuotaBlock(void *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 p_Blink; // rbx
  struct _KTHREAD *v9; // rdi
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  LIST_ENTRY *i; // rsi
  void *QuotaSid; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  struct _LIST_ENTRY *v17; // rsi
  struct _LIST_ENTRY *Blink; // rax

  CurrentThread = KeGetCurrentThread();
  p_Blink = 0LL;
  v9 = (struct _KTHREAD *)(PspQuotaBlockTable + 24LL * (unsigned int)PspHashKeyValue((__int64)a1, a2));
  if ( a4 )
  {
    PspLockQuotaListExclusive((__int64)CurrentThread, v9);
  }
  else
  {
    PspLockQuotaListShared((__int64)CurrentThread, (volatile signed __int64 *)&v9->Header.Lock, v10, v11);
  }
  if ( a1 )
  {
    for ( i = v9->Header.WaitListHead.Flink; ; i = i->Flink )
    {
      if ( i == &v9->Header.WaitListHead )
      {
        goto LABEL_22;
      }
      QuotaSid = (void *)PspGetQuotaSid((__int64)&i[-33].Blink);
      if ( RtlEqualSid(a1, QuotaSid) )
      {
        break;
      }
    }
    p_Blink = (__int64)&i[-33].Blink;
  }
  else
  {
    if ( !a3 )
    {
      goto LABEL_22;
    }
    p_Blink = PspDefaultQuotaBlock;
  }
  if ( p_Blink )
  {
    if ( (unsigned int)PspSafeReferenceQuotaBlock(p_Blink) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 516));
    }
    else
    {
      if ( a4 && !a3 )
      {
        v14 = (_QWORD *)(p_Blink + 520);
        v15 = *(_QWORD *)(p_Blink + 520);
        if ( *(_QWORD *)(v15 + 8) != p_Blink + 520 )
        {
          goto LABEL_27;
        }
        v16 = *(_QWORD **)(p_Blink + 528);
        if ( (_QWORD *)*v16 != v14 )
        {
          goto LABEL_27;
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        *v14 = 0LL;
      }
      p_Blink = 0LL;
    }
  }
LABEL_22:
  if ( !a4 )
  {
    PspUnlockQuotaListShared((__int64)CurrentThread, (unsigned __int64 *)v9);
    return p_Blink;
  }
  if ( !p_Blink )
  {
    v17 = (struct _LIST_ENTRY *)(a4 + 520);
    if ( a3 )
    {
      PspDefaultQuotaBlock = a4;
      v17->Flink = (struct _LIST_ENTRY *)1;
      goto LABEL_29;
    }
    Feature_1854827832__private_IsEnabledDeviceUsageNoInline();
    Blink = v9->Header.WaitListHead.Blink;
    if ( Blink->Flink == &v9->Header.WaitListHead )
    {
      v17->Flink = &v9->Header.WaitListHead;
      *(_QWORD *)(a4 + 528) = Blink;
      Blink->Flink = v17;
      v9->Header.WaitListHead.Blink = v17;
      goto LABEL_29;
    }
LABEL_27:
    __fastfail(3u);
  }
LABEL_29:
  PspUnlockQuotaListExclusive((__int64)CurrentThread, (volatile signed __int64 *)&v9->Header.Lock);
  return p_Blink;
}
