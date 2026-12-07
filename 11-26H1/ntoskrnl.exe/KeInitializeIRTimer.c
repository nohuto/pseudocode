/*
 * XREFs of KeInitializeIRTimer
 * Callers:
 *     ExAllocateTimerInternal2
 *     NtCreateTimer2
 *     PopIdleInitAoAcDozeS4Timer
 *     PopInitializeIRTimer
 *     PopPowerAggregatorInitialize
 *     PopPowerButtonWorkCallback
 *     PopThermalZoneAdd
 * Callees:
 *     KiInitializeTimer2
 */

char __fastcall KeInitializeIRTimer(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, int a5)
{
  int v7; // r9d
  char result; // al
  __int64 v9; // r11
  unsigned __int8 v10; // dl

  v7 = a5 | 2;
  if ( ExRestrictedStandbyResilientTimersEnabled && *((_DWORD *)&ExpIRTimerDescs + 6 * *a4 + 5) == 1 )
  {
    v7 = a5 | 0x22;
  }
  result = KiInitializeTimer2(a1, a2, a3, v7);
  v9 = *(unsigned __int8 *)a4;
  *(_BYTE *)(a1 + 2) = v9;
  v10 = *((_BYTE *)a4 + 2);
  *(_BYTE *)(a1 + 3) = v10;
  if ( (unsigned __int8)v9 >= 0x14u || v10 >= LOBYTE((&ExpIRTimerDescs)[3 * v9 + 1]) )
  {
    __fastfail(5u);
  }
  return result;
}
