/*
 * XREFs of TcpTlProviderCancel
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout
 */

NTSTATUS __fastcall TcpTlProviderCancel(__int64 a1, __int64 a2)
{
  bool v2; // zf
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v5; // r9
  NTSTATUS result; // eax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 16) == 0LL;
  v8 = 0LL;
  if ( v2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             TcpTlProviderCancelCalloutRoutine,
             Parameter,
             v5,
             LockArray_high,
             CurrentIrql);
  if ( result >= 0 )
  {
    return v8;
  }
  return result;
}
