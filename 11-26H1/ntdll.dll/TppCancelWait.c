/*
 * XREFs of TppCancelWait
 * Callers:
 *     TppStopWaitCallbackGeneration
 *     TpWaitForWait
 * Callees:
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppRaiseInvalidParameter
 *     ZwCancelWaitCompletionPacket
 */

__int64 __fastcall TppCancelWait(__int64 a1, _RTL_SRWLOCK *a2, char a3, _DWORD *a4)
{
  _BYTE *v7; // rbx
  NTSTATUS v9; // eax
  char v10; // al
  _BYTE *v11; // rbx
  char v12; // al

  if ( !*(_QWORD *)(a1 + 360) )
  {
    v7 = (_BYTE *)(a1 + 464);
    *a4 = 0;
LABEL_3:
    *v7 &= 0xFCu;
    return 1LL;
  }
  v9 = ZwCancelWaitCompletionPacket(*(HANDLE *)(a1 + 368), (a3 & 2) != 0);
  if ( !v9 )
  {
    *(_QWORD *)(a1 + 360) = 0LL;
    v10 = TppCancelTimer(a1, a2, 1);
    *a4 = -1;
    if ( v10 )
    {
      *a4 = -2;
    }
    v7 = (_BYTE *)(a1 + 464);
    if ( (*(_BYTE *)(a1 + 464) & 4) != 0 )
    {
      TppBarrierAdjust((volatile signed __int64 *)(a1 + 56), -1, 0);
      *v7 &= ~4u;
    }
    goto LABEL_3;
  }
  if ( v9 != STATUS_PENDING && v9 != STATUS_CANCELLED )
  {
    TppRaiseInvalidParameter();
  }
  v11 = (_BYTE *)(a1 + 464);
  v12 = *(_BYTE *)(a1 + 464);
  if ( (v12 & 4) == 0 )
  {
    *v11 = v12 | 4;
    TppBarrierAdjust((volatile signed __int64 *)(a1 + 56), 1, 0);
  }
  *v11 &= 0xFCu;
  *a4 = 0;
  return 0LL;
}
