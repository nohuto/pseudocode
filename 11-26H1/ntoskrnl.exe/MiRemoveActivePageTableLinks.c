/*
 * XREFs of MiRemoveActivePageTableLinks
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiLockActivePageTableInList
 *     MiRebuildPageTableAges
 *     MiRemoveWsleList
 *     MiSetVaAgeListEx
 *     MiUpdateWorkingSetAgeDistribution
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiRevertPfnActivePageTable
 */

__int64 __fastcall MiRemoveActivePageTableLinks(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  _DWORD *v6; // rsi
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v5 = *(_QWORD *)(a1 + 16) + 24 * ((*(_QWORD *)a2 >> 59) & 7LL);
  v6 = (_DWORD *)(v5 + 80);
  if ( !a3 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + 80));
  }
  --*(_DWORD *)(v5 + 84);
  v7 = *(_QWORD *)(a2 + 16);
  v8 = v7 & 0xFFFFFFFFFFLL;
  if ( *(_QWORD *)(v5 + 88) == a2 )
  {
    if ( v8 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v5 + 88) = 0LL;
      *(_QWORD *)(v5 + 96) = 0LL;
    }
    else
    {
      v13 = 48 * v8 - 0x220000000000LL;
      *(_QWORD *)(v5 + 88) = v13;
      *(_QWORD *)(v13 + 16) |= 0xFFFFFF0000000000uLL;
      *(_DWORD *)(v13 + 36) |= 0xFFFFu;
    }
  }
  else
  {
    v9 = (v7 >> 24) & 0xFFFFFF0000LL | (unsigned __int16)*(_DWORD *)(a2 + 36);
    v10 = 48 * v9 - 0x220000000000LL;
    *(_QWORD *)(v10 + 16) = v7 ^ (v7 ^ *(_QWORD *)(v10 + 16)) & 0xFFFFFF0000000000uLL;
    if ( v8 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v5 + 96) = v10;
    }
    else
    {
      v12 = 48 * v8 - 0x220000000000LL;
      *(_QWORD *)(v12 + 16) ^= (*(_QWORD *)(v12 + 16) ^ (v9 << 24)) & 0xFFFFFF0000000000uLL;
      *(_DWORD *)(v12 + 36) = v9 ^ (v9 ^ *(_DWORD *)(v12 + 36)) & 0xFFFF0000;
    }
  }
  if ( a3 )
  {
    return MiRevertPfnActivePageTable(a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *v6 = 0;
    return MiRevertPfnActivePageTable(a2);
  }
  ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v6, retaddr);
  return MiRevertPfnActivePageTable(a2);
}
