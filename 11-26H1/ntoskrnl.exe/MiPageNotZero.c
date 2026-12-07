/*
 * XREFs of MiPageNotZero
 * Callers:
 *     MiArePageContentsZero
 * Callees:
 *     ExQueueWorkItem
 *     KeSetEvent
 *     KeZeroPages
 */

__int64 __fastcall MiPageNotZero(__m128i *BugCheckParameter1, ULONG_PTR BugCheckParameter2)
{
  __m128i *v4; // r11
  int v5; // r10d
  unsigned int v6; // edi
  ULONG_PTR v7; // r9
  int v8; // esi
  __m128i *i; // r8
  int v10; // ecx
  signed __int64 v11; // rax
  ULONG v12; // r15d
  ULONG_PTR BugCheckParameter4; // rcx
  __int64 v14; // rbx

  _InterlockedAdd(&dword_140E2F1D0, 1u);
  v4 = BugCheckParameter1 + 256;
  v5 = 0;
  v6 = 0;
  v7 = 4096LL;
  v8 = 0;
  for ( i = BugCheckParameter1; i < v4; i = (__m128i *)((char *)i + 4) )
  {
    if ( i->m128i_i32[0] )
    {
      v10 = v5;
      v11 = (char *)i - (char *)BugCheckParameter1;
      if ( v7 != 4096 )
      {
        v11 = v7;
      }
      ++v5;
      v7 = v11;
      if ( v10 )
      {
        break;
      }
      v6 = (unsigned __int16)i & 0xFFF;
      v8 = i->m128i_i32[0];
      if ( ((i->m128i_i32[0] - 1) & i->m128i_i32[0]) != 0 )
      {
        goto LABEL_11;
      }
    }
  }
  if ( v5 == 1 )
  {
    v12 = 299;
    v7 = 0LL;
    _InterlockedAdd(&dword_140E2F1CC, 1u);
    BugCheckParameter4 = 0LL;
    goto LABEL_12;
  }
LABEL_11:
  v12 = 295;
  BugCheckParameter4 = 4096LL;
LABEL_12:
  if ( (MmPageValidationAction & 1) != 0 )
  {
    KeBugCheckEx(v12, (ULONG_PTR)BugCheckParameter1, BugCheckParameter2, v7, BugCheckParameter4);
  }
  v14 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * BugCheckParameter2 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  KeSetEvent(*(PRKEVENT *)(v14 + 392), 0, 0);
  if ( (ULONG_PTR *)v14 != &MiSystemPartition )
  {
    KeSetEvent(qword_140E38208, 0, 0);
  }
  if ( (MiFlags & 0x30) == 0x20 && !_InterlockedCompareExchange(&dword_140E2F10C, 1, 0) )
  {
    dword_140E2F110 = v8;
    qword_140E2F118 = v6 + (BugCheckParameter2 << 12);
    stru_140E2F120.WorkerRoutine = (void (__fastcall *)(void *))MiBadMemoryLogger;
    stru_140E2F120.Parameter = &dword_140E2F108;
    dword_140E2F108 = v12;
    stru_140E2F120.List.Flink = 0LL;
    ExQueueWorkItem(&stru_140E2F120, DelayedWorkQueue);
  }
  return KeZeroPages(BugCheckParameter1, 0x1000uLL);
}
