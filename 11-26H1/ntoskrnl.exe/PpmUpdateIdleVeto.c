/*
 * XREFs of PpmUpdateIdleVeto
 * Callers:
 *     PpmUpdatePlatformIdleVeto
 *     PpmUpdateProcessorIdleVeto
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopUpdateNonAttributedCpuTimeReference
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PpmUpdateIdleVeto(char a1, unsigned int a2, _PPM_VETO_ACCOUNTING *a3, _BYTE *a4)
{
  _PPM_VETO_ENTRY *PreallocatedVetoList; // rdx
  _LIST_ENTRY *p_VetoListHead; // rsi
  struct _LIST_ENTRY *Flink; // rbx
  _PPM_VETO_ENTRY *Pool2; // rbx
  ULONGLONG v11; // rax
  struct _LIST_ENTRY *v12; // rax
  struct _LIST_ENTRY *v14; // rax
  struct _LIST_ENTRY *Blink; // rcx
  ULONGLONG InterruptTimePrecise; // rcx
  struct _LIST_ENTRY *v17; // rax
  int Flink_high; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    PreallocatedVetoList = a3->PreallocatedVetoList;
    p_VetoListHead = &a3->VetoListHead;
    Flink = a3->VetoListHead.Flink;
    if ( !a1 )
    {
      while ( 1 )
      {
        if ( Flink == p_VetoListHead )
        {
          return 3221225485LL;
        }
        if ( LODWORD(Flink[1].Flink) == a2 )
        {
          break;
        }
        Flink = Flink->Flink;
      }
      if ( HIDWORD(Flink[1].Flink)-- != 1 )
      {
        return 0LL;
      }
      v14 = Flink->Flink;
      if ( Flink->Flink->Blink == Flink )
      {
        Blink = Flink->Blink;
        if ( Blink->Flink == Flink )
        {
          Blink->Flink = v14;
          v14->Blink = Blink;
          if ( PreallocatedVetoList )
          {
            *Flink = 0LL;
            InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
            Flink[2].Blink = (struct _LIST_ENTRY *)((char *)Flink[2].Blink
                                                  + InterruptTimePrecise
                                                  - (unsigned __int64)Flink[2].Flink);
            v17 = Flink[3].Flink;
            Flink[2].Flink = 0LL;
            if ( v17 )
            {
              Flink[3].Flink = 0LL;
              Flink[3].Blink = (struct _LIST_ENTRY *)((char *)Flink[3].Blink + InterruptTimePrecise - (_QWORD)v17);
            }
            if ( a3->BlocksDrips )
            {
              PopUpdateNonAttributedCpuTimeReference(0);
            }
          }
          else
          {
            ExFreePoolWithTag(Flink, 'iMPP');
          }
          if ( p_VetoListHead->Flink == p_VetoListHead )
          {
            _InterlockedAnd(&a3->VetoPresent, 0xFFFFFFFE);
            *a4 = 1;
          }
          return 0LL;
        }
      }
LABEL_13:
      __fastfail(3u);
    }
    while ( Flink != p_VetoListHead )
    {
      if ( LODWORD(Flink[1].Flink) == a2 )
      {
        Flink_high = HIDWORD(Flink[1].Flink);
        if ( Flink_high == -1 )
        {
          return 3221225621LL;
        }
        HIDWORD(Flink[1].Flink) = Flink_high + 1;
        return 0LL;
      }
      Flink = Flink->Flink;
    }
    if ( !PreallocatedVetoList )
    {
      Pool2 = (_PPM_VETO_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'iMPP');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
LABEL_10:
      Pool2->VetoReason = a2;
      Pool2->ReferenceCount = 1;
      if ( p_VetoListHead->Flink == p_VetoListHead )
      {
        _InterlockedOr(&a3->VetoPresent, 1u);
        *a4 = 1;
      }
      v12 = a3->VetoListHead.Blink;
      if ( v12->Flink == p_VetoListHead )
      {
        Pool2->Link.Flink = p_VetoListHead;
        Pool2->Link.Blink = v12;
        v12->Flink = &Pool2->Link;
        a3->VetoListHead.Blink = &Pool2->Link;
        return 0LL;
      }
      goto LABEL_13;
    }
    if ( a2 <= a3->PreallocatedVetoCount )
    {
      Pool2 = &PreallocatedVetoList[(unsigned __int64)(a2 - 1)];
      v11 = RtlGetInterruptTimePrecise(&PerformanceCounter);
      Pool2->LastActivationTime = v11;
      if ( !a3->CsAccountingBlocks )
      {
        Pool2->CsActivationTime = v11;
      }
      if ( a3->BlocksDrips )
      {
        PopUpdateNonAttributedCpuTimeReference(1);
      }
      goto LABEL_10;
    }
  }
  return 3221225485LL;
}
