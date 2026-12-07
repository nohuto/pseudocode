/*
 * XREFs of MiFreeListPageContentsChanged
 * Callers:
 *     MiBeginPageAccessor
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiFreeZeroPageToColorHead
 */

__int64 __fastcall MiFreeListPageContentsChanged(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  ULONG_PTR v4; // rcx
  int v5; // eax
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 result; // rax
  ULONG_PTR v10; // rdx
  volatile signed __int32 *v11; // r9
  ULONG_PTR v12; // r9
  volatile signed __int32 *v13; // r10
  int v14; // ebx
  int v15; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v5 = 3;
  if ( (*(_QWORD *)(v4 + 40) & 0x10000000000LL) != 0 )
  {
    v6 = *(_DWORD *)(v4 + 36);
    if ( (v6 & 0x18000000) != 0 )
    {
      v5 = 3 - ((v6 >> 27) & 3);
    }
  }
  v7 = MiPageSizes[v5];
  if ( a2 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = MiFreeZeroPageToColorHead(BugCheckParameter2);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 32));
  }
  result = (unsigned int)dword_140E2F068;
  if ( dword_140E2F068 == 1 )
  {
    v12 = BugCheckParameter2 & 0x1F;
    v13 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (BugCheckParameter2 >> 5));
    result = v12 + v7;
    if ( v12 + v7 > 0x20 )
    {
      if ( (BugCheckParameter2 & 0x1F) != 0 )
      {
        v15 = BugCheckParameter2 & 0x1F;
        result = (unsigned int)(((1 << (32 - v15)) - 1) << v12);
        _InterlockedOr(v13, result);
        v7 -= (unsigned int)(32 - v15);
        ++v13;
      }
      if ( v7 >= 0x20 )
      {
        result = 0xFFFFFFFFLL;
        do
        {
          *v13 = -1;
          v7 -= 32LL;
          ++v13;
        }
        while ( v7 >= 0x20 );
      }
      if ( v7 )
      {
        _InterlockedOr(v13, (1 << v7) - 1);
      }
    }
    else if ( v7 == 32 )
    {
      result = 0xFFFFFFFFLL;
      *v13 = -1;
    }
    else
    {
      _InterlockedOr(v13, ((1 << v7) - 1) << v12);
    }
  }
  else if ( dword_140E2F068 == 3 )
  {
    v10 = BugCheckParameter2 & 0x1F;
    v11 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (BugCheckParameter2 >> 5));
    result = v10 + v7;
    if ( v10 + v7 > 0x20 )
    {
      if ( (BugCheckParameter2 & 0x1F) != 0 )
      {
        v14 = BugCheckParameter2 & 0x1F;
        result = (unsigned int)(32 - v14);
        _InterlockedAnd(v11, ~(((1 << (32 - v14)) - 1) << v10));
        v7 -= result;
        ++v11;
      }
      for ( ; v7 >= 0x20; ++v11 )
      {
        *v11 = 0;
        v7 -= 32LL;
      }
      if ( v7 )
      {
        result = (unsigned int)(-1 << v7);
        _InterlockedAnd(v11, result);
      }
    }
    else if ( v7 == 32 )
    {
      *v11 = 0;
    }
    else
    {
      _InterlockedAnd(v11, ~(((1 << v7) - 1) << v10));
    }
  }
  if ( v8 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *(_DWORD *)(v8 + 32) = 0;
    }
    else
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v8 + 32), retaddr);
    }
  }
  return result;
}
