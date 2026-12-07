/*
 * XREFs of HvlRetargetDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlRetargetDeviceInterrupt(__int64 a1, _OWORD *a2, _OWORD *a3, __int64 a4, _OWORD *a5)
{
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ebx
  unsigned int v13; // r14d
  _OWORD *v14; // rdi
  int v15; // eax
  __int64 v16; // r8
  int v17; // ebx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  _QWORD *v22; // rax
  __m256i v23; // [rsp+28h] [rbp-D8h] BYREF
  __m256i v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v26[33]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v28[256]; // [rsp+1A0h] [rbp+A0h] BYREF

  memset(&v23, 0, 28);
  memset(&v24, 0, 28);
  memset_0(&v25, 0, 0x108uLL);
  v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 1, (__int64)v28, 128LL);
  *(_OWORD *)v9 = 0LL;
  *((_OWORD *)v9 + 1) = 0LL;
  *((_OWORD *)v9 + 2) = 0LL;
  v9[6] = 0LL;
  *(_OWORD *)(v9 + 5) = *a3;
  v25 = 2097153LL;
  memset_0(v26, 0, 0x100uLL);
  v10 = *(unsigned __int16 *)(a4 + 8);
  if ( (unsigned __int16)v25 > (unsigned __int16)v10 )
  {
    goto LABEL_2;
  }
  if ( WORD1(v25) > (unsigned __int16)v10 )
  {
    LOWORD(v25) = v10 + 1;
LABEL_2:
    v26[v10] |= *(_QWORD *)a4;
  }
  v12 = HvlpAffinityToHvProcessorSet((__int64)&v25, v9 + 6, (v23.m256i_i8[0] & 2) != 0 ? 64 : 4032);
  if ( v12 == -1 )
  {
    HvlpReleaseHypercallPage((unsigned int *)&v23, v11);
    v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 1, 0LL, 0LL);
    *(_OWORD *)v9 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
    *((_OWORD *)v9 + 2) = 0LL;
    v9[6] = 0LL;
    *(_OWORD *)(v9 + 5) = *a3;
    v12 = HvlpAffinityToHvProcessorSet((__int64)&v25, v9 + 6, 0xFC0u);
  }
  *((_DWORD *)v9 + 11) |= 2u;
  v13 = v12 + 64;
  *v9 = -1LL;
  v9[1] = a1;
  *((_OWORD *)v9 + 1) = *a2;
  if ( a5 )
  {
    v22 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v24, 2, (__int64)v27, 16LL);
    v16 = v24.m256i_i64[3];
    v14 = v22;
    v15 = 127;
  }
  else
  {
    v14 = 0LL;
    v15 = 126;
    v16 = 0LL;
  }
  v17 = (v12 << 14) + 245760;
  if ( v13 <= 0x38 )
  {
    v17 = 114688;
  }
  v18 = HvcallInitiateHypercall(v15 | v17 & 0x3FE0000u, v23.m256i_i64[3], v16);
  if ( v18 )
  {
    v20 = HvlpHvToNtStatus(v18);
    if ( a5 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v20 = 0;
    if ( a5 )
    {
      *a5 = *v14;
LABEL_13:
      HvlpReleaseHypercallPage((unsigned int *)&v24, v19);
    }
  }
  HvlpReleaseHypercallPage((unsigned int *)&v23, v19);
  return v20;
}
