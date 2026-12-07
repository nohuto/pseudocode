/*
 * XREFs of HvlDmaGetDmaGuardEnabled
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlDmaGetDmaGuardEnabled(_BYTE *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _BYTE *v6; // rsi
  __int64 v7; // rdx
  unsigned __int16 v8; // bx
  __int64 v9; // rdx
  __m256i v11; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[2064]; // [rsp+80h] [rbp-80h] BYREF

  memset(&v12, 0, 28);
  memset(&v11, 0, 28);
  v2 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v12,
         1,
         (__int64)v13,
         16LL,
         __PAIR128__(v11.m256i_u64[1], 0LL),
         0LL);
  v3 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 2, (__int64)v14, 1032LL);
  v4 = v11.m256i_i64[3];
  v5 = v12.m256i_i64[3];
  *(_OWORD *)v2 = 0LL;
  *(_DWORD *)v2 = 20;
  v6 = v3;
  v8 = HvcallInitiateHypercall(123LL, v5, v4);
  if ( !v8 )
  {
    *a1 = *v6;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v11, v7);
  HvlpReleaseHypercallPage((unsigned int *)&v12, v9);
  return HvlpHvToNtStatus(v8);
}
