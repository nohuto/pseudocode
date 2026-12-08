/*
 * XREFs of MiComputeAgingAmount
 * Callers:
 *     MiAgeWorkingSet
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiLockWorkingSetCoreExclusive
 */

unsigned __int64 __fastcall MiComputeAgingAmount(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v6; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 16);
  v6 = a4;
  MiLockWorkingSetCoreExclusive(a1);
  v9 = 24LL;
  if ( (a3 & 2) == 0 )
  {
    v9 = 28LL;
  }
  v10 = *(unsigned int *)(v9 + v4);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v11 = &unk_140E37C00;
  }
  else
  {
    v11 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *v11 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
  }
  v12 = 0LL;
  if ( v10 + a2 >= a2 )
  {
    v12 = v10;
  }
  v13 = v6 * (a2 + v12) / 0x3E8;
  if ( v13 <= a2 )
  {
    return v13;
  }
  v14 = (a2 * v6 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  return (v14 + ((a2 * v6 - v14) >> 1)) >> 9;
}
