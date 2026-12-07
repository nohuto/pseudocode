/*
 * XREFs of HvlGetDeviceCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcpiDeviceIdToHv
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlGetDeviceCapabilities(__int64 a1, _OWORD *a2)
{
  int v2; // eax
  unsigned int v5; // esi
  __int64 v6; // rsi
  char *v8; // rbx
  _QWORD *v9; // r13
  __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int16 v14; // bx
  __int64 v15; // rdx
  __m256i v16; // [rsp+28h] [rbp-71h] BYREF
  __m256i v17; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v18[32]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v19[48]; // [rsp+88h] [rbp-11h] BYREF

  v2 = *(_DWORD *)a1;
  memset(&v17, 0, 28);
  memset(&v16, 0, 28);
  if ( v2 == 1 )
  {
    v5 = 0;
  }
  else
  {
    if ( v2 != 2 )
    {
      return 3221225659LL;
    }
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + v6) );
    v5 = (v6 + 8) & 0xFFFFFFF8;
  }
  if ( (unsigned __int64)v5 + 24 > 0x1000 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  v8 = (char *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v17, 1, (__int64)v19, 24LL);
  v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v16, 2, (__int64)v18, 16LL);
  memset_0(v8, 0, v5 + 24LL);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_QWORD *)v8 = 0x4000000000000000LL;
    v10 = *((_WORD *)v8 + 3);
    *((_WORD *)v8 + 1) = *(_WORD *)(a1 + 8);
    *(_WORD *)v8 = *(_WORD *)(a1 + 12);
    *((_WORD *)v8 + 3) = v10 ^ (*(_WORD *)(a1 + 10) ^ v10) & 3;
  }
  else
  {
    HvlpAcpiDeviceIdToHv(a1, v8, v8 + 24, v5);
  }
  v11 = v16.m256i_i64[3];
  v12 = v17.m256i_i64[3];
  *((_DWORD *)v8 + 4) = 0;
  v14 = HvcallInitiateHypercall((v5 << 14) & 0x3FE0000 | 0xAA, v12, v11);
  if ( !v14 )
  {
    *a2 = *(_OWORD *)v9;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v16, v13);
  HvlpReleaseHypercallPage((unsigned int *)&v17, v15);
  return HvlpHvToNtStatus(v14);
}
