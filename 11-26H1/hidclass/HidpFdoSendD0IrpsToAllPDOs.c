/*
 * XREFs of HidpFdoSendD0IrpsToAllPDOs @ 0x180010DB4
 * Callers:
 *     HIDSM_SendingD0IrpsToAllPDOs @ 0x180010D90 (HIDSM_SendingD0IrpsToAllPDOs.c)
 * Callees:
 *     HidpPdoRequestDIrp @ 0x180011198 (HidpPdoRequestDIrp.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 */

__int64 __fastcall HidpFdoSendD0IrpsToAllPDOs(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rcx
  __int64 result; // rax

  v3 = 0;
  v4 = *(_DWORD **)(a1 + 272);
  if ( !v4 || v4 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 464), 0);
LABEL_6:
    LOBYTE(a2) = 1;
    HidpFdoUpdatePdosInStableState(a1, a2);
    return HIDSM_AddHidsmEvent(a1, 2038LL);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 464), *v4 + 1);
  if ( **(_DWORD **)(a1 + 272) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v3++) + 32LL, 1LL, HidpPdoPowerUpPoCompletion);
    while ( v3 < **(_DWORD **)(a1 + 272) );
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    goto LABEL_6;
  return result;
}
