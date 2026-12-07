/*
 * XREFs of MiHandlePageFileSizeChanges
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireSpinLockExclusive
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     memset_0
 *     MiAttemptPageFileReduction
 *     MiExtendPagingFiles
 *     MiProcessingPageExtendComplete
 */

void __fastcall MiHandlePageFileSizeChanges(__int64 a1)
{
  _KEVENT **v2; // r15
  KIRQL v3; // di
  _KEVENT *v4; // rbx
  LONG *v5; // rcx
  _KEVENT *v6; // rax
  LONG *v7; // rcx
  _BYTE *v8; // rax
  LONG *v9; // rcx
  struct _LIST_ENTRY **p_Blink; // rbp
  _KEVENT *v11; // rcx
  KIRQL v12; // al
  _OWORD v13[5]; // [rsp+20h] [rbp-A8h] BYREF
  struct _LIST_ENTRY *v14; // [rsp+70h] [rbp-58h]
  struct _LIST_ENTRY **v15; // [rsp+78h] [rbp-50h]

  memset_0(v13, 0, 0x60uLL);
  v2 = (_KEVENT **)(a1 + 2336);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 == (_KEVENT *)v2 )
    {
      break;
    }
    if ( (_KEVENT **)v4->Header.WaitListHead.Flink != v2
      || (v6 = *(_KEVENT **)&v4->Header.Lock, *(_KEVENT **)(*(_QWORD *)&v4->Header.Lock + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v2 = v6;
    p_Blink = &v4[-1].Header.WaitListHead.Blink;
    v6->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v2;
    if ( *(_QWORD *)&v4[1].Header.Lock == -1LL )
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096)) )
      {
        v7 = (LONG *)(a1 + 2112);
        if ( v3 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v7);
        }
        else
        {
          ExReleaseSpinLockExclusive(v7, v3);
        }
        MiAttemptPageFileReduction((__int64)&v4[-1].Header.WaitListHead.Blink);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096));
        v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
        v8 = (char *)&v4[3].Header.SignalState + 3;
      }
      else
      {
        v8 = (char *)&v4[3].Header.SignalState + 3;
        if ( v4[3].Header.SignalState < 0 )
        {
          LODWORD(v4[1].Header.WaitListHead.Blink) = -1073740640;
        }
      }
      if ( (*v8 & 0x10) == 0 )
      {
        v11 = v4 + 2;
        goto LABEL_26;
      }
    }
    else
    {
      v9 = (LONG *)(a1 + 2112);
      v13[0] = *(_OWORD *)p_Blink;
      v13[1] = *((_OWORD *)p_Blink + 1);
      v13[2] = *((_OWORD *)p_Blink + 2);
      v13[3] = *((_OWORD *)p_Blink + 3);
      v13[4] = *((_OWORD *)p_Blink + 4);
      v14 = p_Blink[10];
      v15 = &v4[-1].Header.WaitListHead.Blink;
      v4[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v13;
      if ( v3 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v9);
      }
      else
      {
        ExReleaseSpinLockExclusive(v9, v3);
      }
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096)) )
      {
        MiExtendPagingFiles((__int64)v13);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096));
      }
      v12 = MiProcessingPageExtendComplete((__int64)v13, (__int64)&v4[-1].Header.WaitListHead.Blink, a1);
      --*(_DWORD *)(a1 + 2804);
      v3 = v12;
      if ( *(_DWORD *)(a1 + 2800) )
      {
        v11 = (_KEVENT *)(a1 + 2808);
LABEL_26:
        KeSetEvent(v11, 0, 0);
      }
    }
  }
  v5 = (LONG *)(a1 + 2112);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v3);
  }
}
