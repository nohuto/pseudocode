/*
 * XREFs of HidpFdoSendDxIrpsToAllPDOs @ 0x1C00122F8
 * Callers:
 *     HIDSM_WaitingForChildrenToPowerOff @ 0x1C0013B90 (HIDSM_WaitingForChildrenToPowerOff.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 *     HidpPdoRequestDIrp @ 0x1C00127E4 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpFdoSendDxIrpsToAllPDOs(__int64 a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  unsigned int v4; // ebx

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 200);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 608), 2018);
    return;
  }
  v4 = 4;
  if ( *(int *)(a1 + 272) > 1 )
    v4 = *(_DWORD *)(a1 + 272);
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v3 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v2++) + 32LL, v4, HidpPdoIdleOutComplete);
    while ( v2 < **(_DWORD **)(a1 + 200) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF) == 1 )
    goto LABEL_10;
}
