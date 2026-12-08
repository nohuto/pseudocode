/*
 * XREFs of IopAllocateIrpPrivate
 * Callers:
 *     IoAllocateIrp
 *     IoAllocateIrpEx
 *     IopAllocateIrpExReturn
 *     IopAllocateIrpWithExtension
 *     IovAllocateIrp
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 *     KiInsertQueueDpc
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall IopAllocateIrpPrivate(PDEVICE_OBJECT a1, char a2, char a3)
{
  char v4; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  char v6; // r15
  unsigned __int16 v7; // di
  char v8; // al
  __int64 v9; // rbp
  __int64 v10; // r12
  _GENERAL_LOOKASIDE *L; // rbp
  unsigned __int16 v12; // r15
  PSLIST_ENTRY v13; // rbx
  char v14; // bp
  char v15; // bp
  __int64 v16; // rcx
  _SLIST_ENTRY **v17; // rax
  _SLIST_ENTRY *result; // rax
  char v19; // [rsp+88h] [rbp+20h]

  v19 = 0;
  v4 = a2;
  if ( a1 && (a1 == (PDEVICE_OBJECT)-1LL || (a1->Flags & 0x8000000) != 0) )
  {
    v4 = a2 + 2;
    v19 = 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (IopIrpStackProfilerFlags & 4) != 0 && (IopIrpStackProfilerFlags & 3) != 0 && v4 < 20 )
  {
    ++CurrentPrcb->IoIrpStackProfilerCurrent.Profile[v4];
    ++CurrentPrcb->IoIrpStackProfilerCurrent.TotalIrps;
    if ( CurrentPrcb->IoIrpStackProfilerCurrent.Profile[v4] - CurrentPrcb->IoIrpStackProfilerPrevious.Profile[v4] > IopIrpStackProfilerMinSizeThreshold
      && CurrentPrcb->IoIrpStackProfilerCurrent.TotalIrps - CurrentPrcb->IoIrpStackProfilerPrevious.TotalIrps > IopIrpStackProfilerSampleSize )
    {
      _m_prefetchw(&IopIrpStackProfilerFlags);
      if ( (_InterlockedAnd(&IopIrpStackProfilerFlags, 0xFFFFFFFB) & 4) != 0 )
      {
        KiInsertQueueDpc((ULONG_PTR)&IopIrpStackProfilerDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  v6 = 0;
  v7 = 72 * v4 + 208;
  if ( v4 > (char)IopLargeIrpStackLocations || a3 && CurrentPrcb->LookasideIrpFloat <= 0 )
  {
    goto LABEL_29;
  }
  if ( v4 == 1 )
  {
    v8 = 1;
    v9 = 2240LL;
    v10 = 0LL;
  }
  else
  {
    v8 = IopMediumIrpStackLocations;
    if ( v4 <= (char)IopMediumIrpStackLocations )
    {
      v9 = 2256LL;
      v10 = 1LL;
    }
    else
    {
      v8 = IopLargeIrpStackLocations;
      v9 = 2272LL;
      v10 = 2LL;
    }
  }
  L = *(_GENERAL_LOOKASIDE **)((char *)&CurrentPrcb->MxCsr + v9);
  ++L->TotalAllocates;
  v12 = 72 * v8 + 208;
  v13 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( !v13 )
  {
    ++L->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[v10].L;
    ++L->TotalAllocates;
    v13 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v13 )
    {
      ++L->AllocateMisses;
    }
  }
  if ( (IopIrpStackProfilerFlags & 3) != 0 && v13 )
  {
    if ( *((_QWORD *)&v13[3].Next + 1) >= (unsigned __int64)v7 )
    {
      v7 = *((_WORD *)&v13[3].Next + 4);
      goto LABEL_19;
    }
    ++L->TotalFrees;
    ExFreePoolWithTag(v13, 0);
    v7 = v12;
  }
  else
  {
    v7 = v12;
    if ( v13 )
    {
LABEL_19:
      v14 = 0;
      if ( a3 && IopIrpCreditsEnabled > 1 )
      {
        _InterlockedDecrement(&CurrentPrcb->LookasideIrpFloat);
        v14 = 8;
      }
      v6 = 4;
      a3 = 0;
      goto LABEL_21;
    }
  }
  v6 = 4;
LABEL_29:
  result = (_SLIST_ENTRY *)ExAllocatePool2((POOL_FLAGS)((a3 != 0) + 66LL), v7, ' prI');
  v13 = result;
  if ( !result )
  {
    return result;
  }
  v14 = 0;
LABEL_21:
  memset_0(v13, 0, v7);
  LOWORD(v13->Next) = 6;
  BYTE3(v13[4].Next) = v4 + 1;
  v15 = v6 | v14;
  WORD1(v13->Next) = v7;
  BYTE2(v13[4].Next) = v4;
  BYTE6(v13[4].Next) = KeGetCurrentThread()->ApcStateIndex;
  *((_QWORD *)&v13[2].Next + 1) = v13 + 2;
  v13[2].Next = v13 + 2;
  v16 = 9LL * v4;
  *((_QWORD *)&v13[11].Next + 1) = (char *)v13 + 8 * v16 + 208;
  WORD2(v13->Next) = CurrentPrcb->Number;
  HIBYTE(v13[4].Next) = v15;
  if ( a3 )
  {
    HIBYTE(v13[4].Next) = v15 | 1;
  }
  if ( v19 )
  {
    BYTE3(v13[4].Next) -= 2;
    BYTE2(v13[4].Next) -= 2;
    v17 = &v13[4].Next + v16;
    *((_QWORD *)&v13[11].Next + 1) = v17;
    *((_QWORD *)&v13[12].Next + 1) = v17;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp((PIRP)v13);
    }
  }
  return v13;
}
