/*
 * XREFs of HvlHvDebuggerPowerHandler
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlHvDebuggerPowerHandler(char a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  unsigned __int16 v4; // bx
  __int64 v5; // rdx
  __m256i v7; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v8[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset(&v7, 0, 28);
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, (__int64)v8, 72LL);
  v3 = v7.m256i_i64[3];
  *(_DWORD *)v2 = 10;
  *((_BYTE *)v2 + 8) = a1;
  v4 = HvcallInitiateHypercall(111LL, v3, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v7, v5);
  return HvlpHvToNtStatus(v4);
}
