/*
 * XREFs of IoMakeAssociatedIrpPriv
 * Callers:
 *     IoMakeAssociatedIrp
 *     IoMakeAssociatedIrpEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopIrpHasExtensionType
 *     IopIsActivityTracingEnabled
 *     IopSetDiskIoAttributionExtension
 *     IopSetDriverFlagsExtension
 *     IoSetActivityIdIrp
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall IoMakeAssociatedIrpPriv(PIRP a1, __int64 a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // r13
  __int64 v10; // rax
  struct _KPRCB *CurrentPrcb; // rdx
  char v12; // al
  __int64 v13; // rbp
  __int64 v14; // r12
  _GENERAL_LOOKASIDE *L; // rbp
  unsigned __int16 v16; // si
  PSLIST_ENTRY v17; // rbx
  int Next; // ecx
  __int64 v19; // rdx
  ULONG v20; // ecx
  _SLIST_ENTRY **v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  _SLIST_ENTRY *result; // rax
  char v25; // [rsp+70h] [rbp+18h]
  struct _KPRCB *v26; // [rsp+78h] [rbp+20h]

  if ( IopIsActivityTracingEnabled()
    && (v10 = *(_QWORD *)(v6 + 200), *(char *)(v6 + 71) >= 0)
    && v10
    && (*(_BYTE *)(v10 + 2) & 1) != 0
    || (v7 = *(_QWORD *)(v6 + 200), *(char *)(v6 + 71) >= 0) && v7 && (*(_BYTE *)(v7 + 2) & 0x40) != 0
    || (v8 = *(_QWORD *)(v6 + 200), *(char *)(v6 + 71) >= 0) && v8 && _bittest16((const signed __int16 *)(v8 + 2), 8u)
    || (v9 = 0, v5) && (*(_DWORD *)(v5 + 48) & 0x8000000) != 0 )
  {
    a3 += 2;
    v9 = 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v26 = CurrentPrcb;
  if ( a3 > (char)IopLargeIrpStackLocations )
  {
    v25 = 0;
    v16 = 72 * a3 + 208;
    goto LABEL_40;
  }
  v25 = 4;
  if ( a3 == 1 )
  {
    v12 = 1;
    v13 = 2240LL;
    v14 = 0LL;
  }
  else
  {
    v12 = IopMediumIrpStackLocations;
    if ( a3 <= (char)IopMediumIrpStackLocations )
    {
      v13 = 2256LL;
      v14 = 1LL;
    }
    else
    {
      v12 = IopLargeIrpStackLocations;
      v13 = 2272LL;
      v14 = 2LL;
    }
  }
  L = *(_GENERAL_LOOKASIDE **)((char *)&CurrentPrcb->MxCsr + v13);
  ++L->TotalAllocates;
  v16 = 72 * v12 + 208;
  v17 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( !v17 )
  {
    ++L->AllocateMisses;
    L = v26->PPLookasideList[v14].L;
    ++L->TotalAllocates;
    v17 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v17 )
    {
      ++L->AllocateMisses;
    }
  }
  if ( (IopIrpStackProfilerFlags & 3) == 0 )
  {
    if ( v17 )
    {
      goto LABEL_25;
    }
LABEL_40:
    result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v16, ' prI');
    v17 = result;
    if ( !result )
    {
      return result;
    }
    goto LABEL_25;
  }
  if ( !v17 )
  {
    goto LABEL_40;
  }
  if ( *((_QWORD *)&v17[3].Next + 1) < (unsigned __int64)(unsigned __int16)(72 * a3 + 208) )
  {
    ++L->TotalFrees;
    ExFreePoolWithTag(v17, 0);
    goto LABEL_40;
  }
  v16 = *((_WORD *)&v17[3].Next + 4);
LABEL_25:
  memset_0(v17, 0, v16);
  LOWORD(v17->Next) = 6;
  BYTE3(v17[4].Next) = a3 + 1;
  WORD1(v17->Next) = v16;
  BYTE2(v17[4].Next) = a3;
  BYTE6(v17[4].Next) = KeGetCurrentThread()->ApcStateIndex;
  *((_QWORD *)&v17[2].Next + 1) = v17 + 2;
  v17[2].Next = v17 + 2;
  Next = (int)v17[1].Next;
  v19 = 9LL * a3;
  *((_QWORD *)&v17[11].Next + 1) = (char *)v17 + 8 * v19 + 208;
  WORD2(v17->Next) = v26->Number;
  LODWORD(v17[1].Next) = Next | 8;
  v20 = a1->Flags & 0xE0002 | Next;
  HIBYTE(v17[4].Next) |= v25;
  LODWORD(v17[1].Next) = v20 | 8;
  *((_QWORD *)&v17[9].Next + 1) = a1->Tail.Overlay.Thread;
  *((_QWORD *)&v17[1].Next + 1) = a1;
  if ( v9 )
  {
    BYTE3(v17[4].Next) -= 2;
    BYTE2(v17[4].Next) -= 2;
    v21 = &v17[4].Next + v19;
    *((_QWORD *)&v17[11].Next + 1) = v21;
    *((_QWORD *)&v17[12].Next + 1) = v21;
  }
  if ( IopIsActivityTracingEnabled() && IopIrpHasExtensionType(a1, 0) )
  {
    IoSetActivityIdIrp((PIRP)v17, (LPCGUID)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 24LL));
  }
  v22 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  if ( (a1->AllocationFlags & 0x80u) == 0 && v22 && (*(_BYTE *)(v22 + 2) & 0x40) != 0 )
  {
    IopSetDiskIoAttributionExtension(
      (__int64)v17,
      *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 16LL),
      *((_QWORD *)&v17[9].Next + 1),
      1);
  }
  v23 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  if ( (a1->AllocationFlags & 0x80u) == 0 && v23 )
  {
    if ( _bittest16((const signed __int16 *)(v23 + 2), 8u) )
    {
      IopSetDriverFlagsExtension((__int64)v17, *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 56LL));
    }
  }
  return v17;
}
