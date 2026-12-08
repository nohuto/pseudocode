/*
 * XREFs of IppReceiveEsp
 * Callers:
 *     IppReceiveEspList
 * Callees:
 *     IppCopyEncryptedPayload
 *     IppDiscardReceivedPackets
 *     IppReceiveEspNbl
 *     IppSendErrorForDiscardReason
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  _NET_BUFFER_LIST *v1; // rbp
  __int64 FirstNetBuffer; // rdx
  __int64 v4; // rsi
  _DWORD *v5; // r14
  __int64 result; // rax
  __int64 v7; // rcx

  v1 = *(_NET_BUFFER_LIST **)(a1 + 8);
  FirstNetBuffer = (__int64)v1->FirstNetBuffer;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  if ( *(_DWORD *)(FirstNetBuffer + 24) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(v4, 5, a1, 0LL, 0LL, 0, -536854223) )
    {
      IppSendErrorForDiscardReason(v7, (int *)v4, a1, 5, 0);
    }
    result = *(_QWORD *)(a1 + 8);
    if ( !result )
    {
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  if ( (int)IppCopyEncryptedPayload(a1, FirstNetBuffer) < 0 )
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
    *(_WORD *)(v4 + 28),
    *(_DWORD *)(v4 + 24),
    *(_QWORD *)(a1 + 264),
    *(unsigned int **)(a1 + 248),
    (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 16LL),
    (_WORD *)(a1 + 48),
    (_WORD *)(a1 + 290),
    a1 + 44);
  result = v1->NdisReserved2;
  if ( (_DWORD)result && (_DWORD)result != 261 )
  {
    goto LABEL_11;
  }
  if ( !*v5 || (result = (unsigned int)(*v5 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v4, 6, a1, 0LL, 0LL, 0, -536853944);
    v1->Status = -1073741285;
    goto LABEL_11;
  }
  return result;
}
