/*
 * XREFs of MiLogCombinedPteDelete
 * Callers:
 *     MiDecommitSharedPageTail
 *     MiDecrementCombinedPteEx
 *     MiDemoteCombinedPte
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogCombinedPteDelete(__int64 a1)
{
  _QWORD v2[2]; // [rsp+30h] [rbp-38h] BYREF
  int v3; // [rsp+40h] [rbp-28h]
  int v4; // [rsp+44h] [rbp-24h]
  _QWORD v5[2]; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  v2[0] = a1;
  v2[1] = a1;
  v3 = -1;
  v5[0] = v2;
  v5[1] = 24LL;
  return EtwTraceKernelEvent((unsigned int)v5, 1, 671088641, 591, 290462466);
}
