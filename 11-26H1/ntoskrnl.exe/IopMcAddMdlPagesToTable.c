/*
 * XREFs of IopMcAddMdlPagesToTable
 * Callers:
 *     IopMcCreateBufferEntryMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     IopMcShouldYield
 *     KeYieldProcessorEx
 *     RtlAvlInsertNodeEx
 */

void __fastcall IopMcAddMdlPagesToTable(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  KIRQL v9; // bp
  unsigned __int64 v10; // r10
  bool v11; // r8
  __int64 v12; // rax
  ULONG_PTR v13; // r14
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r11
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+58h] [rbp+10h] BYREF

  if ( FeaturePfnArrayDebug && *(_QWORD *)(BugCheckParameter2 + 88) )
  {
    KeBugCheckEx(0x1F4u, 7uLL, BugCheckParameter2, 0LL, *(_QWORD *)(BugCheckParameter2 + 88));
  }
  v3 = *(_DWORD *)(a2 + 44) & 0xFFF;
  v4 = *(unsigned int *)(a2 + 40) + 4095LL;
  *(_QWORD *)(BugCheckParameter2 + 88) = a2 + 48;
  v5 = v3 + v4;
  v6 = 0;
  v7 = v5 >> 12;
  if ( (_DWORD)v7 )
  {
    do
    {
      *(_DWORD *)(BugCheckParameter2 + 32LL * v6 + 120) = v6;
      ++v6;
    }
    while ( v6 < (unsigned int)v7 );
  }
  v21.Value = 0;
  v8 = 0;
  v9 = ExAcquireSpinLockExclusive(&dword_140F86284);
  if ( !(_DWORD)v7 )
  {
    goto LABEL_16;
  }
  do
  {
    if ( IopMcShouldYield(v8, v9) )
    {
      ExReleaseSpinLockExclusive(&dword_140F86284, v9);
      KeYieldProcessorEx(&v21);
      v9 = ExAcquireSpinLockExclusive(&dword_140F86284);
    }
    v10 = qword_140F86288;
    v11 = 0;
    v12 = 32LL * v8;
    v13 = v12 + BugCheckParameter2;
    if ( !qword_140F86288 )
    {
      goto LABEL_14;
    }
    v14 = *(unsigned int *)(BugCheckParameter2 + v12 + 120);
    v15 = v13 + 96 - (unsigned int)(32 * (v14 + 3));
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 8 * v14);
    while ( 1 )
    {
      v17 = *(unsigned int *)(v10 + 24);
      v18 = v10 - (unsigned int)(32 * (v17 + 3));
      v19 = *(_QWORD *)(v18 + 88);
      if ( v16 >= *(_QWORD *)(v19 + 8 * v17) )
      {
        if ( v16 > *(_QWORD *)(v19 + 8 * v17) )
        {
          goto LABEL_10;
        }
        if ( v15 >= v18 )
        {
          break;
        }
      }
      v20 = *(_QWORD *)v10;
      if ( !*(_QWORD *)v10 )
      {
        v11 = 0;
        goto LABEL_14;
      }
LABEL_11:
      v10 = v20;
    }
    if ( v15 <= v18 )
    {
      goto LABEL_15;
    }
LABEL_10:
    v20 = *(_QWORD *)(v10 + 8);
    if ( v20 )
    {
      goto LABEL_11;
    }
    v11 = 1;
LABEL_14:
    RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140F86288, v10, v11, (_QWORD *)(v13 + 96));
LABEL_15:
    ++v8;
  }
  while ( v8 < (unsigned int)v7 );
LABEL_16:
  ExReleaseSpinLockExclusive(&dword_140F86284, v9);
}
