/*
 * XREFs of MiAllocateAccessLog
 * Callers:
 *     MiLogPageAccess
 * Callees:
 *     ExAllocatePoolMm
 *     MiEmptyPageAccessLog
 *     MiSufficientAvailablePages
 */

_QWORD *__fastcall MiAllocateAccessLog(__int64 a1)
{
  ULONG_PTR *v2; // rbp
  signed __int64 v3; // rdx
  unsigned __int64 v4; // rbx
  _QWORD **v5; // rsi
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  _QWORD *PoolMm; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *result; // rax

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v2 = &MiSystemPartition;
  }
  else
  {
    v2 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  }
  if ( !(unsigned int)MiSufficientAvailablePages((__int64)v2, 0x420uLL)
    || (__int64)v2[2816] < v3
    || (v4 = 4096LL, (unsigned __int64)(*(_QWORD *)&MiState - qword_140E2C948) < 0x800) )
  {
    v4 = 512LL;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v5 = (_QWORD **)&unk_140E37BE8;
    v6 = &unk_140E37BE8;
  }
  else
  {
    v5 = (_QWORD **)(a1 + 232);
    v6 = (_QWORD *)(a1 + 232);
  }
  v7 = *v5;
  if ( *v5 && (v4 == 512 || *v7 && *(_QWORD *)*v7) )
  {
    MiEmptyPageAccessLog((__int64)v2, *v5);
    v7 = 0LL;
    *v5 = 0LL;
  }
  while ( 1 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               v4,
               1665232205LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v9 = PoolMm;
    if ( PoolMm )
    {
      break;
    }
    if ( *v5 )
    {
      MiEmptyPageAccessLog((__int64)v2, *v5);
      v7 = 0LL;
      *v5 = 0LL;
    }
    v4 >>= 1;
    if ( v4 < 0x200 )
    {
      return 0LL;
    }
  }
  *v6 = PoolMm;
  v10 = a1 - 1024;
  *((_DWORD *)PoolMm + 2) = 0;
  PoolMm[4] = PoolMm + 8;
  v11 = (_QWORD *)((char *)PoolMm + v4 - 8);
  *v11 = 0LL;
  v9[6] = v11;
  *v9 = 0LL;
  v9[5] = (char *)v9 + v4 - 16;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    v10 = 0LL;
  }
  v9[7] = v10;
  v9[2] = SharedUserData.TickCountQuad;
  result = v9;
  *v9 = v7;
  return result;
}
