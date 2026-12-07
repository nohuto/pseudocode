/*
 * XREFs of MiIncrementCombinedPte
 * Callers:
 *     MiCreateCombineAnchor
 *     MiHandleForkProtoPte
 *     MiHandleForkValidProtoPte
 *     MiMapImageScpCfgPages
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetCloneCharges
 *     MiLockCloneBlockAtDpc
 */

__int64 __fastcall MiIncrementCombinedPte(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edi

  v5 = *(_QWORD *)(((a2 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  if ( a3 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v7 = *(_QWORD *)v5;
  MiLockCloneBlockAtDpc(a2);
  if ( *(_QWORD *)(a2 + 24) )
  {
    v8 = *(unsigned __int16 *)(a1 + 174);
    v11 = 1;
    if ( *((_QWORD *)qword_140E2EF88 + v8) == v7 )
    {
LABEL_8:
      ++*(_QWORD *)(a2 + 24);
      goto LABEL_9;
    }
    if ( *(_QWORD *)(a2 + 8) || (unsigned int)MiGetCloneCharges(v7, 5, v9, v10) )
    {
      ++*(_QWORD *)(a2 + 8);
      goto LABEL_8;
    }
  }
  v11 = 0;
LABEL_9:
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 16), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 392));
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(CurrentIrql);
  }
  return v11;
}
