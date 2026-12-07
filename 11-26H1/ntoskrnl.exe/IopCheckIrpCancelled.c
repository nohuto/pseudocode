/*
 * XREFs of IopCheckIrpCancelled
 * Callers:
 *     IopWaitForSynchronousIo
 *     IopWaitForSynchronousIoEvent
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

bool __fastcall IopCheckIrpCancelled(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  bool v4; // di
  unsigned __int8 CurrentIrql; // bl

  v2 = a2;
  v4 = 0;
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
  if ( !*(_DWORD *)(a1 + 4) )
  {
    v4 = *(_BYTE *)(v2 + 68) == 1;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  return v4;
}
