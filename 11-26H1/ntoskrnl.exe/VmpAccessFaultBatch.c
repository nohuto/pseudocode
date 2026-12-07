/*
 * XREFs of VmpAccessFaultBatch
 * Callers:
 *     VmpAccessFault
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     VmpAccessFaultBatchResolve
 *     VmpFaultEntryInsert
 *     VmpFaultEntryRemove
 *     VmpProcessUpdateSlat
 */

__int64 __fastcall VmpAccessFaultBatch(
        PEX_SPIN_LOCK SpinLock,
        _RTL_BALANCED_NODE *a2,
        int a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // rdi
  int updated; // esi
  KIRQL v13; // r12
  int v14; // r15d
  _RTL_BALANCED_NODE *v15; // rcx
  _RTL_BALANCED_NODE *v16; // r14
  _RTL_BALANCED_NODE *v18; // rdx
  _RTL_BALANCED_NODE *v19; // rcx
  __int64 v20; // rcx

  LODWORD(v9) = a3;
  while ( 1 )
  {
    VmpFaultEntryInsert((__int64)SpinLock, a2, v9);
    updated = VmpAccessFaultBatchResolve((__int64)SpinLock, (unsigned __int64)a2, v9, a4, a5, a6, a7);
    if ( updated < 0 )
    {
      break;
    }
    v13 = ExAcquireSpinLockShared(SpinLock);
    if ( *((_QWORD *)SpinLock + 15) != a8 )
    {
      updated = -1073741558;
LABEL_13:
      ExReleaseSpinLockShared(SpinLock, v13);
      break;
    }
    v14 = 0;
    v15 = a2;
    v16 = &a2[2 * (unsigned int)v9];
    if ( a2 < v16 )
    {
      do
      {
        if ( ((__int64)v15[1].Children[0] & 0x10000000000000LL) != 0
          || ((__int64)v15[1].Children[1] & 0x200000000000000LL) != 0 )
        {
          v15[1].Children[1] = (_RTL_BALANCED_NODE *)((unsigned __int64)v15[1].Children[1] | 0x100000000000000LL);
          ++v14;
        }
        v15 += 2;
      }
      while ( v15 < v16 );
    }
    if ( v14 != (_DWORD)v9 )
    {
      updated = VmpProcessUpdateSlat((__int64)SpinLock, (unsigned __int64)a2, v9, a4, a5);
      if ( updated < 0 )
      {
        goto LABEL_13;
      }
    }
    ExReleaseSpinLockShared(SpinLock, v13);
    VmpFaultEntryRemove((__int64)SpinLock, a2, v9);
    if ( v14 )
    {
      v9 = 0LL;
      v18 = a2;
      if ( a2 < v16 )
      {
        do
        {
          v19 = v18[1].Children[1];
          if ( (HIBYTE(v19) & 1) != 0 )
          {
            if ( ((unsigned __int64)v19 & 0x200000000000000LL) == 0 )
            {
              v18[1].Children[0] = (_RTL_BALANCED_NODE *)((unsigned __int64)v18[1].Children[0] & ~0x10000000000000uLL);
              v18[1].Children[1] = (_RTL_BALANCED_NODE *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFLL);
              v20 = 2 * v9;
              v9 = (unsigned int)(v9 + 1);
              a2[v20].0 = v18->0;
              *(_OWORD *)&a2[v20].0 = *(_OWORD *)&v18->0;
              *(_OWORD *)&a2[v20 + 1].Right = *(_OWORD *)&v18[1].Right;
            }
            if ( !--v14 )
            {
              break;
            }
          }
          v18 += 2;
        }
        while ( v18 < v16 );
        if ( (_DWORD)v9 )
        {
          continue;
        }
      }
    }
    return 0;
  }
  VmpFaultEntryRemove((__int64)SpinLock, a2, v9);
  return (unsigned int)updated;
}
