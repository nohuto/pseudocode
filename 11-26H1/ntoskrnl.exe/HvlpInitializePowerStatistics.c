/*
 * XREFs of HvlpInitializePowerStatistics
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlpInitializePowerStatistics()
{
  __int64 result; // rax
  _QWORD *v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int16 v7; // bx
  __int64 v8; // rdx
  __m256i v9; // [rsp+20h] [rbp-40h] BYREF
  __m256i v10; // [rsp+40h] [rbp-20h] BYREF

  result = 0LL;
  memset(&v10, 0, 28);
  memset(&v9, 0, 28);
  if ( (HvlEnlightenments & 0x400) != 0 )
  {
    v1 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v10, 1, 0LL, 8LL, *(_OWORD *)v9.m256i_i8, v9.m256i_i64[2]);
    v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 2, 0LL, 520LL);
    v3 = v9.m256i_i64[3];
    v4 = v2;
    v5 = v10.m256i_i64[3];
    *v1 = 0LL;
    *(_DWORD *)v1 = 4;
    v7 = HvcallInitiateHypercall(155LL, v5, v3);
    if ( !v7 )
    {
      xmmword_140E3F048 = *(_OWORD *)v4;
      unk_140E3F058 = *((_OWORD *)v4 + 1);
      unk_140E3F068 = *((_OWORD *)v4 + 2);
      qword_140E3F078 = v4[6];
    }
    HvlpReleaseHypercallPage((unsigned int *)&v9, v6);
    HvlpReleaseHypercallPage((unsigned int *)&v10, v8);
    return v7 != 0 ? 0xC0000001 : 0;
  }
  return result;
}
