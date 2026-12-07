/*
 * XREFs of MiGetKernelStackSwapSupport
 * Callers:
 *     MmOutSwapWorkingSet
 * Callees:
 *     MiAllocateWorkingSetSwapSupport
 *     MiFindFreePageFileSpace
 *     MiMakePageFilePte
 *     MiPageFileLargestBitmapsRun
 */

__int64 __fastcall MiGetKernelStackSwapSupport(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v6; // rbp
  unsigned int v7; // r14d
  __int64 v8; // rcx
  unsigned int v9; // ebx
  _QWORD *WorkingSetSwapSupport; // rax
  unsigned __int64 PageFilePte; // rax
  __int64 v12; // r9
  __int64 *v13; // rdx
  unsigned int v15; // ebx

  v2 = -1;
  v3 = 0LL;
  v6 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a2 + 1198));
  v7 = *(_DWORD *)(v6 + 22296);
  if ( !v7 )
  {
    return 3221225799LL;
  }
  do
  {
    v8 = *(_QWORD *)(v6 + 8 * v3 + 22304);
    if ( (*(_BYTE *)(v8 + 172) & 0x50) == 0 )
    {
      if ( v2 == -1
        || (v15 = MiPageFileLargestBitmapsRun(v8),
            v15 > (unsigned int)MiPageFileLargestBitmapsRun(*(_QWORD *)(v6 + 8LL * v2 + 22304))) )
      {
        v2 = v3;
      }
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < v7 );
  if ( v2 == -1 )
  {
    return 3221225799LL;
  }
  v9 = *(_DWORD *)(a2 + 896);
  if ( !v9 )
  {
    return 3221225738LL;
  }
  if ( v9 > 0xFFFFFFFF / ((unsigned int)KeKernelStackSize >> 12) )
  {
    v9 = 0xFFFFFFFF / ((unsigned int)KeKernelStackSize >> 12);
  }
  WorkingSetSwapSupport = MiAllocateWorkingSetSwapSupport(2 * v9);
  *(_QWORD *)(a1 + 56) = WorkingSetSwapSupport;
  if ( !WorkingSetSwapSupport )
  {
    return 3221225626LL;
  }
  PageFilePte = MiMakePageFilePte(0);
  *v13 = v12 ^ (PageFilePte ^ v12) & 0xFFFFFFFFFFFF0FFFuLL;
  *(_DWORD *)(a1 + 72) = MiFindFreePageFileSpace(v6, v13, v9 * ((unsigned int)KeKernelStackSize >> 12), 33);
  return 0LL;
}
