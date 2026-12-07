/*
 * XREFs of RtlSendMsgToSm
 * Callers:
 *     <none>
 * Callees:
 *     ZwAlpcSendWaitReceivePort
 */

NTSTATUS __fastcall RtlSendMsgToSm(HANDLE PortHandle, PPORT_MESSAGE SendMessageW)
{
  __int64 v4; // rcx
  int v5; // edx
  __int16 v6; // ax
  _PORT_MESSAGE *v7; // rcx
  int v8; // edx
  NTSTATUS result; // eax
  ULONG_PTR v10; // [rsp+58h] [rbp+10h] BYREF

  if ( SendMessageW[1].u1.Length > 9 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v4 = 2LL * (int)SendMessageW[1].u1.Length;
  v10 = 328LL;
  v5 = *((_DWORD *)&RtlpSmMessageInfo + 2 * v4 + 2);
  *(_OWORD *)&SendMessageW->u1.s1.DataLength = 0LL;
  *($05DEC9B5D8734220BAA02AE187CAE94F *)((char *)&SendMessageW->8 + 8) = 0LL;
  SendMessageW->ClientViewSize = 0LL;
  LOWORD(v4) = *((_WORD *)&RtlpSmMessageInfo + 4 * v4);
  v6 = v4 + 8;
  SendMessageW->u1.s1.TotalLength = v4 + 48;
  v7 = SendMessageW;
  SendMessageW->u1.s1.DataLength = v6;
  v8 = v5 & 1;
  if ( v8 )
  {
    v7 = 0LL;
  }
  result = ZwAlpcSendWaitReceivePort(PortHandle, (v8 ^ 1) << 17, SendMessageW, 0LL, v7, &v10, 0LL, 0LL);
  if ( result >= 0 )
  {
    return SendMessageW[1].u2.ZeroInit;
  }
  return result;
}
