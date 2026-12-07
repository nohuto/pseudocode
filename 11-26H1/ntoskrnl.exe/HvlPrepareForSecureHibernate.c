/*
 * XREFs of HvlPrepareForSecureHibernate
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     __security_check_cookie
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall HvlPrepareForSecureHibernate(_OWORD *a1)
{
  _OWORD *v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int64 v7; // rdx
  __m256i v9; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-80h]

  memset(&v9, 0, 28);
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 1, 0LL, 88LL);
  v3 = a1[1];
  *v2 = *a1;
  v4 = a1[2];
  v2[1] = v3;
  v5 = a1[3];
  v2[2] = v4;
  v6 = a1[4];
  v2[3] = v5;
  v2[4] = v6;
  memset_0(v10, 0, 0x68uLL);
  v11 = (unsigned __int64)v9.m256i_i64[3] >> 12;
  LODWORD(a1) = VslpEnterIumSecureMode(2u, 277, 0, (__int64)v10);
  HvlpReleaseHypercallPage((unsigned int *)&v9, v7);
  return (unsigned int)a1;
}
