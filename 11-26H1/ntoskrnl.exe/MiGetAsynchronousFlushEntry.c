/*
 * XREFs of MiGetAsynchronousFlushEntry
 * Callers:
 *     MiFlushSubsection
 *     MiIssueAsynchronousFlush
 * Callees:
 *     KeWaitForMultipleObjects
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiGetAsynchronousFlushEntry(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int i; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  for ( i = 0; i < 8; ++i )
  {
    v5 = 264LL * i;
    v6 = v5 + a1;
    if ( !*(_QWORD *)(v5 + a1 + 16) )
    {
      break;
    }
    if ( *(_DWORD *)(v5 + a1 + 52) )
    {
      break;
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  if ( i == 8 )
  {
    v6 = a1
       + 264LL
       * (unsigned int)KeWaitForMultipleObjects(
                         8u,
                         (PVOID *)(a1 + 2112),
                         WaitAny,
                         WrPageOut,
                         0,
                         0,
                         0LL,
                         (PKWAIT_BLOCK)(a1 + 2176));
  }
  if ( *(int *)v6 < 0 )
  {
    v8 = *(_QWORD *)(v6 + 72);
    v6 = 0LL;
    *(_DWORD *)(v8 + 40) = 0;
  }
  return v6;
}
