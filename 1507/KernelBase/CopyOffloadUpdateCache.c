/*
 * XREFs of CopyOffloadUpdateCache @ 0x180043D5C
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x1800440A8 (_PrivCopyOffloadStatus.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall CopyOffloadUpdateCache(void *Src, unsigned int a2, const void *a3, unsigned int a4)
{
  __int64 v4; // r14
  __int64 v6; // rsi
  PRTL_CRITICAL_SECTION v8; // rdi
  _RTL_CRITICAL_SECTION_DEBUG *Heap; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v10; // rbx
  __int64 i; // rsi
  ULONG_PTR *p_SpinCount; // rax
  _RTL_CRITICAL_SECTION *DebugInfo; // rcx
  unsigned int v14; // ecx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-38h]

  v4 = a4;
  v6 = a2;
  v19 = 0;
  v8 = g_OffloadCache;
  RtlEnterCriticalSection(g_OffloadCache);
  Heap = (_RTL_CRITICAL_SECTION_DEBUG *)RtlAllocateHeap(
                                          NtCurrentPeb()->ProcessHeap,
                                          KernelBaseGlobalData,
                                          (unsigned int)(2 * (v6 + v4) + 32));
  v10 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, (unsigned int)(2 * (v6 + v4) + 32));
    WORD2(v10->ProcessLocksList.Flink) = v6;
    HIWORD(v10->ProcessLocksList.Flink) = v4;
    if ( Src )
      memcpy_0(&v10->ProcessLocksList.Blink, Src, 2LL * (unsigned int)v6);
    if ( a3 )
      memcpy_0((char *)&v10->ProcessLocksList.Blink + 2 * v6, a3, 2 * v4);
    LODWORD(v10->ProcessLocksList.Flink) = 0;
    for ( i = 0LL;
          (unsigned int)i < WORD2(v10->ProcessLocksList.Flink) + (unsigned int)HIWORD(v10->ProcessLocksList.Flink);
          i = (unsigned int)(i + 1) )
    {
      LODWORD(v10->ProcessLocksList.Flink) += RtlUpcaseUnicodeChar(*((_WORD *)&v10->ProcessLocksList.Blink + i));
    }
    p_SpinCount = &v8[1].SpinCount;
    DebugInfo = (_RTL_CRITICAL_SECTION *)v8[2].DebugInfo;
    *(_QWORD *)&v10->Type = (char *)v8 + 72;
    v10->CriticalSection = DebugInfo;
    if ( (ULONG_PTR *)DebugInfo->DebugInfo != &v8[1].SpinCount )
      __fastfail(3u);
    DebugInfo->DebugInfo = v10;
    v8[2].DebugInfo = v10;
    v14 = (unsigned int)v8[1].DebugInfo;
    if ( v14 >= 0x80 )
    {
      v15 = (_QWORD *)*p_SpinCount;
      v16 = *(_QWORD *)*p_SpinCount;
      v17 = *(_QWORD **)(*p_SpinCount + 8);
      if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v17 != v15 )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    }
    else
    {
      LODWORD(v8[1].DebugInfo) = v14 + 1;
    }
    v19 = 1;
  }
  if ( v19 )
    ++v8[1].RecursionCount;
  else
    ++LODWORD(v8[1].OwningThread);
  RtlLeaveCriticalSection(v8);
  return v19;
}
