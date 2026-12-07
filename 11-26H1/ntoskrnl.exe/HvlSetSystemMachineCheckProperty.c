/*
 * XREFs of HvlSetSystemMachineCheckProperty
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlSetSystemMachineCheckProperty(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __m256i v6; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v7[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset(&v6, 0, 28);
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v6, 1, (__int64)v7, 72LL);
  v3 = v6.m256i_i64[3];
  *(_DWORD *)v2 = 4;
  v2[1] = *a1;
  LOWORD(a1) = HvcallInitiateHypercall(111LL, v3, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v6, v4);
  return (_WORD)a1 != 0 ? 0xC0000001 : 0;
}
