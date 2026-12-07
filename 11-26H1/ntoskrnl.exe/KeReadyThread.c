/*
 * XREFs of KeReadyThread
 * Callers:
 *     PspInsertThread
 * Callees:
 *     KiFastReadyThread
 *     KiInSwapSingleProcess
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KeReadyThread(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // r11

  v1 = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(v1 + 264) & 7) == 0 )
  {
    goto LABEL_2;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( !KiInSwapSingleProcess(a1, v1, CurrentIrql) )
  {
LABEL_2:
    KiFastReadyThread(a1);
  }
}
