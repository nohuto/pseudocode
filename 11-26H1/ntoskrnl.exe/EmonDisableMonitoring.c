/*
 * XREFs of EmonDisableMonitoring
 * Callers:
 *     <none>
 * Callees:
 *     EmonConfigureCounter
 *     EmonFindCounterToDisable
 *     EmonFreeCounter
 */

char __fastcall EmonDisableMonitoring(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  int v3; // edi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  char result; // al
  int v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v2) = KeGetPcr()->Prcb.Number;
  v3 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2 )
  {
    v5 = *a2;
    if ( (*a2 & 0x40000000) != 0 )
    {
      v5 &= ~0x40000000u;
      v3 = 1;
    }
    goto LABEL_7;
  }
  v6 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
  if ( EmonFindCounterToDisable(v6, a1, &v9, &v8) || (result = EmonFindCounterToDisable(v6 + 24, a1, &v9, &v8)) != 0 )
  {
    v3 = v8;
    v5 = v9;
LABEL_7:
    EmonConfigureCounter(v5, v3, 0, 0LL, 0, 0);
    result = EmonFreeCounter(v5, v3);
    _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentPrcb()->HalReserved[3], 0xFFFFFFFE);
  }
  return result;
}
