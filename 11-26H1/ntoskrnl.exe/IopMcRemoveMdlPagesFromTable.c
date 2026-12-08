/*
 * XREFs of IopMcRemoveMdlPagesFromTable
 * Callers:
 *     IopMcCreateBufferEntryMdl
 *     IopMcTryUnlockMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     IopMcShouldYield
 *     KeYieldProcessorEx
 *     RtlAvlRemoveNode
 */

void __fastcall IopMcRemoveMdlPagesFromTable(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebp
  KIRQL i; // r14
  unsigned int j; // ecx
  ULONG_PTR BugCheckParameter4; // rcx
  __int64 v11; // rax
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+60h] [rbp+18h] BYREF

  if ( FeaturePfnArrayDebug )
  {
    BugCheckParameter4 = *(_QWORD *)(BugCheckParameter2 + 88);
    if ( BugCheckParameter4 != BugCheckParameter3 + 48 )
    {
      KeBugCheckEx(0x1F4u, 5uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
    }
  }
  v4 = *(_DWORD *)(BugCheckParameter3 + 44) & 0xFFF;
  v5 = *(unsigned int *)(BugCheckParameter3 + 40) + 4095LL;
  v12.Value = 0;
  v6 = (unsigned __int64)(v4 + v5) >> 12;
  v7 = 0;
  for ( i = ExAcquireSpinLockExclusive(&dword_140F86284); v7 < (unsigned int)v6; ++v7 )
  {
    if ( IopMcShouldYield(v7, i) )
    {
      ExReleaseSpinLockExclusive(&dword_140F86284, i);
      KeYieldProcessorEx(&v12);
      i = ExAcquireSpinLockExclusive(&dword_140F86284);
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140F86288, BugCheckParameter2 + 32LL * v7 + 96);
  }
  ExReleaseSpinLockExclusive(&dword_140F86284, i);
  for ( j = 0; j < (unsigned int)v6; *(_DWORD *)(BugCheckParameter2 + 32 * v11 + 120) = -2 )
  {
    v11 = j++;
  }
  if ( FeaturePfnArrayDebug && *(_QWORD *)(BugCheckParameter2 + 88) != BugCheckParameter3 + 48 )
  {
    KeBugCheckEx(0x1F4u, 6uLL, BugCheckParameter2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter2 + 88));
  }
  *(_QWORD *)(BugCheckParameter2 + 88) = 0LL;
}
