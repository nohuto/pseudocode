/*
 * XREFs of HvlUnmapDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlUnmapDeviceInterrupt(__int64 a1, __int128 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm0
  __int64 v7; // rdx
  __m256i v9; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v10[80]; // [rsp+40h] [rbp-68h] BYREF

  memset(&v9, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 1, (__int64)v10, 40LL);
  v5 = v9.m256i_i64[3];
  *v4 = -1LL;
  v4[1] = a1;
  v6 = *a2;
  *((_DWORD *)v4 + 8) = 0;
  *((_OWORD *)v4 + 1) = v6;
  LOWORD(a1) = HvcallInitiateHypercall(125LL, v5, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v9, v7);
  return HvlpHvToNtStatus(a1);
}
