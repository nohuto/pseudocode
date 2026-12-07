/*
 * XREFs of DifPushThreadContextData
 * Callers:
 *     <none>
 * Callees:
 *     DifPopSegment
 *     DifPushSegment
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall DifPushThreadContextData(int a1, int a2, const void *a3, unsigned int a4)
{
  size_t v7; // r15
  PVOID Pool2; // rbp
  unsigned int v9; // ebx
  PSLIST_ENTRY v10; // rdi
  PSLIST_ENTRY v11; // rsi

  if ( !DifPluginStates[a1] || !a3 || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = a4;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a4, 'dPfD');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v10 = DifPopSegment((__int64)DifThreadDataPluginCtx);
  if ( v10 )
  {
    v11 = *(PSLIST_ENTRY *)&KeGetCurrentThread()[1].WaitBlockFill11[64];
    if ( !v11 )
    {
      v11 = DifPopSegment((__int64)DifThreadDataCtx);
      if ( !v11 )
      {
        goto LABEL_9;
      }
      *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64] = v11;
    }
    v9 = 0;
    *((_QWORD *)&v10->Next + 1) = Pool2;
    memmove(Pool2, a3, v7);
    HIDWORD(v10[1].Next) = a1;
    LODWORD(v10[1].Next) = a2;
    v10->Next = (_SLIST_ENTRY *)*((_QWORD *)&v11->Next + 1);
    *((_QWORD *)&v11->Next + 1) = v10;
    return v9;
  }
LABEL_9:
  v9 = -1073741801;
  ExFreePoolWithTag(Pool2, 'NfiD');
  if ( v10 )
  {
    DifPushSegment((__int64)DifThreadDataPluginCtx, v10);
  }
  return v9;
}
