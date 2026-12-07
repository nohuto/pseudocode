/*
 * XREFs of MiAttemptPageFileReductionApc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     memset_0
 *     MiExcessCommitExists
 *     MiGetPageFileResizeCandidates
 *     MiTargetedPageFileReductionApc
 *     qsort
 */

LONG __fastcall MiAttemptPageFileReductionApc(PRKEVENT Event)
{
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v3; // rsi
  __int64 Flink_low; // rcx
  unsigned __int64 v5; // rax
  unsigned int PageFileResizeCandidates; // eax
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rdx
  _OWORD v11[3]; // [rsp+20h] [rbp-E0h] BYREF
  UCHAR *v12; // [rsp+50h] [rbp-B0h]
  _DWORD Base[96]; // [rsp+60h] [rbp-A0h] BYREF

  v12 = 0LL;
  Base[1] = 0;
  memset(v11, 0, sizeof(v11));
  memset_0(Base, 0, 0x17CuLL);
  Blink = Event[1].Header.WaitListHead.Blink;
  v3 = *(_QWORD *)&Event[1].Header.Lock;
  if ( Blink )
  {
    *((_QWORD *)&v11[2] + 1) = Event[1].Header.WaitListHead.Blink;
    Flink_low = BYTE4(Blink[5].Flink);
    *((_QWORD *)&v11[0] + 1) = 0x7FFFFFFFFFFFFFFFLL;
LABEL_5:
    *(_QWORD *)&v11[0] = *(_QWORD *)(v3 + 8 * Flink_low + 22304);
    v12 = &Event[2].Header.Type + 4 * Flink_low;
    MiTargetedPageFileReductionApc((__int64)v11);
    return KeSetEvent(Event, 0, 0);
  }
  Flink_low = LODWORD(Event[1].Header.WaitListHead.Flink);
  if ( (unsigned int)Flink_low < 0x10 )
  {
    *(_QWORD *)&v11[1] = 0LL;
    *((_QWORD *)&v11[0] + 1) = 0x7FFFFFFFFFFFFFFFLL;
    DWORD2(v11[1]) = HIDWORD(Event[1].Header.WaitListHead.Flink);
    *(_QWORD *)((char *)&v11[1] + 12) = 0LL;
    goto LABEL_5;
  }
  v5 = MiExcessCommitExists(*(_QWORD *)(v3 + 23104), *(_QWORD *)(v3 + 23448));
  *((_QWORD *)&v11[0] + 1) = v5;
  if ( v5 )
  {
    *(_QWORD *)&v11[1] = 0x8000LL;
    *((_QWORD *)&v11[1] + 1) = 0x100004000LL;
    LODWORD(v11[2]) = 1;
    PageFileResizeCandidates = MiGetPageFileResizeCandidates(v3, v5, 0, (char *)Base);
    v7 = PageFileResizeCandidates;
    if ( PageFileResizeCandidates <= 1 )
    {
      if ( !PageFileResizeCandidates )
      {
        return KeSetEvent(Event, 0, 0);
      }
    }
    else
    {
      qsort(
        Base,
        PageFileResizeCandidates,
        0x18uLL,
        (int (__cdecl *)(const void *, const void *))MiPageFileCandidateSort);
    }
    v8 = 0LL;
    do
    {
      v9 = (unsigned int)Base[6 * v8];
      *(_QWORD *)&v11[0] = *(_QWORD *)(v3 + 8 * v9 + 22304);
      v12 = &Event[2].Header.Type + 4 * v9;
      if ( !(unsigned int)MiTargetedPageFileReductionApc((__int64)v11) )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < v7 );
  }
  return KeSetEvent(Event, 0, 0);
}
