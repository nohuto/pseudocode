/*
 * XREFs of HvlGetMicrocodeLatency
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlGetMicrocodeLatency(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __m256i v11; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[2064]; // [rsp+80h] [rbp-80h] BYREF

  *a1 = 0LL;
  memset(&v11, 0, 28);
  memset(&v12, 0, 28);
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 1, (__int64)v13, 16LL);
  v3 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v12, 2, (__int64)v14, 1032LL);
  v4 = v12.m256i_i64[3];
  v5 = v11.m256i_i64[3];
  *(_OWORD *)v2 = 0LL;
  *(_DWORD *)v2 = 48;
  v6 = v3;
  if ( (unsigned __int16)HvcallInitiateHypercall(123LL, v5, v4) )
  {
    v8 = -1073741823;
  }
  else
  {
    v8 = 0;
    *a1 = *v6;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v11, v7);
  HvlpReleaseHypercallPage((unsigned int *)&v12, v9);
  return v8;
}
