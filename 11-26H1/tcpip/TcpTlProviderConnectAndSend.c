/*
 * XREFs of TcpTlProviderConnectAndSend @ 0x1401661A0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1400CAE10 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall TcpTlProviderConnectAndSend(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  NTSTATUS result; // eax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v7; // r9
  _QWORD Parameter[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]

  v3 = *(_QWORD *)(a3 + 48) == 0LL;
  v9 = 0LL;
  if ( v3 )
    return -1073741808;
  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             (PEXPAND_STACK_CALLOUT)TcpTlProviderConnectCalloutRoutine,
             Parameter,
             v7,
             LockArray_high,
             CurrentIrql);
  if ( result >= 0 )
    return v9;
  return result;
}
