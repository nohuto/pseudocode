/*
 * XREFs of UcpApcNormalRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     UcpLogEventGenerateDump
 */

void __fastcall UcpApcNormalRoutine(_QWORD *P)
{
  __int64 v2; // rdx
  unsigned int v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = P[13];
  v3[0] = *((_DWORD *)P + 22);
  v3[1] = *((_DWORD *)P + 23);
  v3[2] = *((_DWORD *)P + 24);
  UcpLogEventGenerateDump(v3, v2);
  ExFreePoolWithTag(P, 0);
}
