/*
 * XREFs of MiLeapPrefetch
 * Callers:
 *     MiInPagePageTable
 *     MiPrefetchJumpVad
 *     MiPrefetchVirtualMemory
 * Callees:
 *     MiGetNextVad
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiLeapPrefetch(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _KPROCESS *Process; // rsi
  KIRQL v7; // r9
  unsigned __int64 NextVad; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned int v14; // ebx

  v2 = a2;
  if ( a2 )
  {
LABEL_17:
    v12 = a1[1];
    v13 = *(_QWORD *)(v12 + 16LL * a1[3]) & 0xFFFFFFFFFFFFF000uLL;
    if ( v2 < v13
      || v2 >= v13
             + (((*(_DWORD *)(v12 + 16LL * a1[3]) & 0xFFF) + *(_QWORD *)(v12 + 16LL * a1[3] + 8) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) )
    {
      goto LABEL_19;
    }
    a1[4] = (v2 - v13) >> 12;
  }
  else
  {
    v4 = (a1[4] << 12) + *(_QWORD *)(a1[1] + 16LL * a1[3]);
    if ( v4 < 0x7FFFFFFF0000LL )
    {
      CurrentThread = KeGetCurrentThread();
      if ( ((__int64)CurrentThread[1].Queue & 0x4080) == 0 && ((__int64)CurrentThread[1].Queue & 3) == 0 )
      {
        Process = CurrentThread->ApcState.Process;
        v7 = MiLockVadTree(0);
        if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0
          || (NextVad = *(_QWORD *)&Process[3].Header.Lock) == 0 )
        {
          v14 = 0;
LABEL_25:
          MiUnlockVadTree(0, v7);
          return v14;
        }
        v9 = v4 >> 12;
        while ( 1 )
        {
          v10 = *(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32);
          if ( v9 < v10 )
          {
            goto LABEL_14;
          }
          if ( v9 <= (*(unsigned int *)(NextVad + 28) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 33) << 32)) )
          {
            v14 = 1;
            goto LABEL_25;
          }
          if ( v9 < v10 )
          {
LABEL_14:
            v11 = *(_QWORD *)NextVad;
          }
          else
          {
            v11 = *(_QWORD *)(NextVad + 8);
          }
          if ( !v11 )
          {
            break;
          }
          NextVad = v11;
        }
        if ( (*(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32)) >= v9
          || (NextVad = MiGetNextVad(NextVad)) != 0 )
        {
          v2 = (*(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32)) << 12;
          MiUnlockVadTree(0, v7);
          goto LABEL_17;
        }
        MiUnlockVadTree(0, v7);
LABEL_19:
        v14 = 1;
        a1[4] = 0LL;
        ++a1[3];
        return v14;
      }
    }
  }
  return 1LL;
}
