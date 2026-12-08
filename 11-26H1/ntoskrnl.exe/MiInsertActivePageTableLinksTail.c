/*
 * XREFs of MiInsertActivePageTableLinksTail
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
 */

__int64 __fastcall MiInsertActivePageTableLinksTail(__int64 a1, __int64 a2, unsigned __int8 a3, int a4)
{
  int v7; // r15d
  __int64 v8; // rdi
  _DWORD *v9; // r14
  __int64 v10; // rax
  __int64 v11; // r10
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0
    || (v13 = (__int64)(*(_QWORD *)(a2 + 8) << 25) >> 16 << 25 >> 16, v13 < 0xFFFFF68000000000uLL)
    || (result = 0xFFFFF6FFFFFFFFFFuLL, v13 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v7 = *(_DWORD *)(a2 + 36);
    v8 = *(_QWORD *)(a1 + 16) + 24LL * a3;
    v9 = (_DWORD *)(v8 + 80);
    if ( (v7 & 0x4000000) != 0 )
    {
      v10 = *(_QWORD *)a2 >> 36;
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 16) >> 17;
    }
    *(_DWORD *)(a2 + 36) = v7 | 0x4000000;
    if ( (*(_DWORD *)(a2 + 36) & 0x4000000) != 0 )
    {
      *(_QWORD *)a2 = ((unsigned __int64)(unsigned int)v10 << 36) ^ (*(_QWORD *)a2 ^ ((unsigned __int64)(unsigned int)v10 << 36)) & 0xFFFFC00FFFFFFFFFuLL;
    }
    else
    {
      *(_QWORD *)(a2 + 16) = ((unsigned __int64)(unsigned int)v10 << 17) ^ (*(_QWORD *)(a2 + 16) ^ ((unsigned __int64)(unsigned int)v10 << 17)) & 0xFFFFFFFFF801FFFFuLL;
    }
    if ( !a4 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 80));
    }
    v11 = *(_QWORD *)(v8 + 96);
    if ( v11 )
    {
      *(_QWORD *)(v11 + 16) = ((a2 + 0x220000000000LL) / 48) ^ (((a2 + 0x220000000000LL) / 48) ^ *(_QWORD *)(v11 + 16)) & 0xFFFFFF0000000000uLL;
      *(_QWORD *)(a2 + 16) = ((((v11 + 0x220000000000LL) / 48) & 0xFFFFFFFFFFFF3FFFuLL) << 24) | 0x3FFFFFFFFFLL;
      *(_DWORD *)(a2 + 36) = ((v11 + 0x220000000000LL) / 48) ^ ((v7 | 0x4000000) ^ ((v11 + 0x220000000000LL) / 48)) & 0xFFFF0000;
    }
    else
    {
      *(_QWORD *)(a2 + 16) = 0xFFFFFF3FFFFFFFFFuLL;
      *(_DWORD *)(a2 + 36) = v7 | 0x400FFFF;
      *(_QWORD *)(v8 + 88) = a2;
    }
    *(_QWORD *)(v8 + 96) = a2;
    result = (unsigned int)(*(_DWORD *)(v8 + 84) + 1);
    *(_DWORD *)(v8 + 84) = result;
    if ( !a4 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
        || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
      {
        *v9 = 0;
      }
      else
      {
        return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v9, retaddr);
      }
    }
  }
  return result;
}
