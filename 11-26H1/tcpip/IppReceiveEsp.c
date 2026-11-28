/*
 * XREFs of IppReceiveEsp @ 0x14002517C
 * Callers:
 *     IppReceiveEspList @ 0x140025110 (IppReceiveEspList.c)
 * Callees:
 *     IppCopyEncryptedPayload @ 0x140024FF0 (IppCopyEncryptedPayload.c)
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppSendErrorForDiscardReason @ 0x14010B42C (IppSendErrorForDiscardReason.c)
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdx
  __int64 v4; // rsi
  _DWORD *v5; // r14
  __int64 result; // rax
  int v7; // ecx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  if ( *(_DWORD *)(v3 + 24) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(v4, 5, a1, 0, 0LL, 0, -536854223) )
      IppSendErrorForDiscardReason(v7, v4, a1, 5, 0);
    result = *(_QWORD *)(a1 + 8);
    if ( !result )
      goto LABEL_11;
    goto LABEL_9;
  }
  if ( (int)IppCopyEncryptedPayload(a1, v3) < 0 )
  {
    result = *(_QWORD *)(a1 + 8);
LABEL_9:
    *(_DWORD *)(result + 140) = -1073741285;
LABEL_11:
    *(_DWORD *)(a1 + 44) = 59;
    return result;
  }
  v5 = (_DWORD *)(a1 + 44);
  IppReceiveEspNbl(
    v1,
    *(unsigned __int16 *)(v4 + 28),
    *(_DWORD *)(v4 + 24),
    *(_QWORD *)(a1 + 264),
    *(_QWORD *)(a1 + 248),
    *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 16LL,
    a1 + 48,
    a1 + 290,
    a1 + 44);
  result = *(unsigned int *)(v1 + 140);
  if ( (_DWORD)result && (_DWORD)result != 261 )
    goto LABEL_11;
  if ( !*v5 || (result = (unsigned int)(*v5 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v4, 6, a1, 0, 0LL, 0, -536853944);
    *(_DWORD *)(v1 + 140) = -1073741285;
    goto LABEL_11;
  }
  return result;
}
