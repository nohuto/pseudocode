/*
 * XREFs of NetTrcGetNetBufferListCorrelationGuid @ 0x1C00B5060
 * Callers:
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C00B50A4 (WfpGetNetBufferListCorrelationGuid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetTrcGetNetBufferListCorrelationGuid(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 4) = 0LL;
  *(_DWORD *)(a1 + 12) = 0;
  v2 = *(_QWORD *)(a2 + 248);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = v2 & 0x7FFFFFFFFFFFFFFFLL;
  return a1;
}
