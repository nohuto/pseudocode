/*
 * XREFs of RawBindEndpointWorkQueueRoutine @ 0x140004820
 * Callers:
 *     RawBindEndpoint @ 0x1400046C4 (RawBindEndpoint.c)
 * Callees:
 *     RawBindEndpointRequestInspectComplete @ 0x1400048D0 (RawBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x140062750 (InetInspectBindEndpointRequest.c)
 */

__int64 __fastcall RawBindEndpointWorkQueueRoutine(char *a1)
{
  __int64 v2; // rbx
  char *v3; // rsi
  __int64 result; // rax
  char v5; // [rsp+70h] [rbp+8h] BYREF

  do
  {
    v2 = *((_QWORD *)a1 + 1);
    v3 = a1;
    a1 = *(char **)a1;
    v5 = 0;
    KeWaitForSingleObject((PVOID)(v2 + 224), Executive, 0, 0, 0LL);
    result = InetInspectBindEndpointRequest(
               v2,
               RawBindEndpointRequestInspectComplete,
               v3,
               *(_QWORD *)(v2 + 88),
               v3 + 52,
               0LL,
               &v5);
    if ( (_DWORD)result != 259 )
      result = RawBindEndpointRequestInspectComplete(v3);
  }
  while ( a1 );
  return result;
}
