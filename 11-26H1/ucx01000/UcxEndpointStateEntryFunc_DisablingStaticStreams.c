/*
 * XREFs of UcxEndpointStateEntryFunc_DisablingStaticStreams @ 0x140020470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_DisablingStaticStreams(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  void (__fastcall *v3)(_QWORD, _QWORD, __int64); // rax

  v1 = a1[10];
  v2 = a1[89];
  v3 = (void (__fastcall *)(_QWORD, _QWORD, __int64))a1[20];
  a1[89] = 0LL;
  v3(a1[1], *(_QWORD *)(v1 + 8), v2);
  return 0LL;
}
