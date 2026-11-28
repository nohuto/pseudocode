/*
 * XREFs of IppSendErrorForDiscardReason @ 0x1C0161FAC
 * Callers:
 *     IppReceiveEsp @ 0x1C016BA9C (IppReceiveEsp.c)
 * Callees:
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppDiscardReasonToIcmpError @ 0x1C0161D00 (IppDiscardReasonToIcmpError.c)
 */

char __fastcall IppSendErrorForDiscardReason(char a1, int *a2, __int64 a3, int a4)
{
  char result; // al
  __int64 v5; // r10
  __int64 v6; // r11
  char v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v7 = a1;
  result = IppDiscardReasonToIcmpError(a2, 5, &v8, &v7);
  if ( result )
    return IppSendError(0, v5, v6, v8, v7, 0, 0);
  return result;
}
