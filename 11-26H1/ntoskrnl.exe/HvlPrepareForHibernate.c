/*
 * XREFs of HvlPrepareForHibernate
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlPrepareForHibernate(__int128 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int128 v11; // xmm0
  _QWORD *v12; // rsi
  __int128 v13; // xmm1
  __int64 v14; // r8
  __int64 v15; // rdx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // rdx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __m256i v23; // [rsp+20h] [rbp-40h] BYREF
  __m256i v24; // [rsp+40h] [rbp-20h] BYREF

  memset(&v24, 0, 28);
  memset(&v23, 0, 28);
  v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v24, 1, 0LL, 88LL, __PAIR128__(v23.m256i_u64[1], 0LL), 0LL);
  v10 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 2, 0LL, 32LL);
  v11 = *a1;
  v12 = v10;
  v13 = a1[1];
  v14 = v23.m256i_i64[3];
  v15 = v24.m256i_i64[3];
  *(_DWORD *)((char *)v9 + 81) = 0;
  *(_WORD *)((char *)v9 + 85) = 0;
  *((_BYTE *)v9 + 87) = 0;
  *(_OWORD *)v9 = v11;
  v16 = a1[2];
  *((_OWORD *)v9 + 1) = v13;
  v17 = a1[3];
  *((_OWORD *)v9 + 2) = v16;
  v18 = a1[4];
  *((_OWORD *)v9 + 3) = v17;
  *((_BYTE *)v9 + 80) = 0;
  *((_OWORD *)v9 + 4) = v18;
  if ( (unsigned __int16)HvcallInitiateHypercall(134LL, v15, v14) )
  {
    v20 = -1073741823;
  }
  else
  {
    v20 = 0;
    *a2 = *v12;
    *a3 = v12[1];
    *a4 = v12[2];
    v19 = v12[3];
    *a5 = v19;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v23, v19);
  HvlpReleaseHypercallPage((unsigned int *)&v24, v21);
  return v20;
}
