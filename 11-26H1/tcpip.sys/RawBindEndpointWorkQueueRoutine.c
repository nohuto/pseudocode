/*
 * XREFs of RawBindEndpointWorkQueueRoutine
 * Callers:
 *     RawBindEndpoint
 * Callees:
 *     InetInspectBindEndpointRequest
 *     RawBindEndpointRequestInspectComplete
 */

void __fastcall RawBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rsi
  int v4; // eax
  char v5; // [rsp+70h] [rbp+8h] BYREF

  do
  {
    v2 = a1[1];
    v3 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v5 = 0;
    KeWaitForSingleObject((PVOID)(v2 + 224), Executive, 0, 0, 0LL);
    v4 = InetInspectBindEndpointRequest(
           v2,
           (__int64)RawBindEndpointRequestInspectComplete,
           v3,
           *(KSPIN_LOCK **)(v2 + 88),
           v3 + 52,
           0LL,
           &v5);
    if ( v4 != 259 )
    {
      RawBindEndpointRequestInspectComplete((_QWORD *)v3, v4, v5, (_OWORD *)(v3 + 52), 0LL);
    }
  }
  while ( a1 );
}
