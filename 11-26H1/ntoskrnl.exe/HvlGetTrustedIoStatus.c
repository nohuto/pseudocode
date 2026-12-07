/*
 * XREFs of HvlGetTrustedIoStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlGetTrustedIoStatus(_BYTE *a1, _BYTE *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  _DWORD *v8; // rsi
  __int64 v9; // rdx
  unsigned __int16 v10; // bx
  __int64 v11; // rdx
  __m256i v13; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[2064]; // [rsp+80h] [rbp-80h] BYREF

  *a1 = 0;
  *a2 = 0;
  memset(&v14, 0, 28);
  memset(&v13, 0, 28);
  v4 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v14,
         1,
         (__int64)v15,
         16LL,
         __PAIR128__(v13.m256i_u64[1], 0LL),
         0LL);
  v5 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v13, 2, (__int64)v16, 1032LL);
  v6 = v13.m256i_i64[3];
  v7 = v14.m256i_i64[3];
  *(_OWORD *)v4 = 0LL;
  *(_DWORD *)v4 = 21;
  v8 = v5;
  *((_DWORD *)v4 + 2) = 26;
  v10 = HvcallInitiateHypercall(123LL, v7, v6);
  if ( !v10 )
  {
    if ( *v8 == 1 )
    {
      *a1 = 1;
    }
    else if ( *v8 == 2 )
    {
      *a1 = 1;
      *a2 = 1;
    }
  }
  HvlpReleaseHypercallPage((unsigned int *)&v13, v9);
  HvlpReleaseHypercallPage((unsigned int *)&v14, v11);
  return HvlpHvToNtStatus(v10);
}
