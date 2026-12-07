/*
 * XREFs of MiExpandFlushMdl
 * Callers:
 *     MiFlushSubsection
 * Callees:
 *     ExAllocatePoolMm
 *     memmove
 */

__int64 __fastcall MiExpandFlushMdl(unsigned int *Src, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  PVOID PoolMm; // rax
  __int64 v7; // rsi
  __int64 result; // rax

  v2 = Src[10];
  if ( (_DWORD)v2 == 0xFFFFF )
  {
    return 0LL;
  }
  v4 = (unsigned int)(2 * v2);
  if ( (unsigned int)v4 <= (unsigned int)v2 || (unsigned int)v4 > 0xFFFFF )
  {
    return 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (unsigned int)v4 > a2 )
  {
    v4 = a2;
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             8 * v4 + 48,
             1816554829LL,
             CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v7 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  memmove(PoolMm, Src, 8 * v2 + 48);
  result = v7;
  *(_DWORD *)(v7 + 44) = v4;
  return result;
}
