/*
 * XREFs of HvlpStartVirtualProcessor
 * Callers:
 *     HvlHalStartVirtualProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpStartVirtualProcessor(unsigned int a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __m256i v9; // [rsp+20h] [rbp-28h] BYREF

  memset(&v9, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 1, 0LL, 240LL);
  v5 = v9.m256i_i64[3];
  *v4 = -1LL;
  v4[1] = a1;
  *((_OWORD *)v4 + 1) = *a2;
  *((_OWORD *)v4 + 2) = a2[1];
  *((_OWORD *)v4 + 3) = a2[2];
  *((_OWORD *)v4 + 4) = a2[3];
  *((_OWORD *)v4 + 5) = a2[4];
  *((_OWORD *)v4 + 6) = a2[5];
  *((_OWORD *)v4 + 7) = a2[6];
  *((_OWORD *)v4 + 8) = a2[7];
  *((_OWORD *)v4 + 9) = a2[8];
  *((_OWORD *)v4 + 10) = a2[9];
  *((_OWORD *)v4 + 11) = a2[10];
  *((_OWORD *)v4 + 12) = a2[11];
  *((_OWORD *)v4 + 13) = a2[12];
  *((_OWORD *)v4 + 14) = a2[13];
  v6 = (unsigned __int16)HvcallInitiateHypercall(153LL, v5, 0LL) != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v9, v7);
  return v6;
}
