/*
 * XREFs of TcpTlProviderCancel @ 0x1400CADA0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1400CAE10 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall TcpTlProviderCancel(__int64 a1, __int64 a2)
{
  bool v2; // zf
  int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 result; // rax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 16) == 0LL;
  v7 = 0LL;
  if ( v2 )
    return 3221225485LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             TcpTlProviderCancelCalloutRoutine,
             Parameter,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v7;
  return result;
}
