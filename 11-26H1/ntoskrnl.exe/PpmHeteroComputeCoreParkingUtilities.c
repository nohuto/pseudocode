/*
 * XREFs of PpmHeteroComputeCoreParkingUtilities
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmHeteroComputeMultiClassUnparkCount
 * Callees:
 *     KeGetPrcb
 *     memset_0
 *     PpmHeteroUtilityToNormalizedUtility
 *     qsort
 */

void __fastcall PpmHeteroComputeCoreParkingUtilities(
        int a1,
        struct _KAFFINITY_EX *a2,
        unsigned int *a3,
        void *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // r13
  size_t v9; // r8
  unsigned __int64 v12; // rsi
  unsigned __int16 v13; // bx
  unsigned __int8 v14; // r14
  unsigned __int64 v15; // rdx
  unsigned int v16; // ebp
  unsigned __int64 v17; // rsi
  unsigned __int16 v18; // bx
  unsigned int *v19; // rbp
  unsigned __int64 v20; // rdx
  __int64 Prcb; // r14
  unsigned int v22; // edx
  __int64 v23; // r12
  unsigned int v24; // ebp
  __int64 v25; // rax
  unsigned __int8 v26; // [rsp+20h] [rbp-48h]
  unsigned __int8 v27; // [rsp+78h] [rbp+10h]

  v7 = 0LL;
  v9 = 4LL * (unsigned int)KeMaximumProcessors;
  *a6 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, v9);
  memset_0(a4, 0, 4LL * (unsigned int)KeMaximumProcessors);
  v12 = a2->Bitmap[0];
  v13 = 0;
  v14 = -1;
  do
  {
    while ( !v12 )
    {
      if ( ++v13 >= a2->Count )
      {
        goto LABEL_6;
      }
      v12 = a2->Bitmap[v13];
    }
    _BitScanForward64(&v15, v12);
    v12 &= ~(1LL << v15);
    v16 = *((_DWORD *)qword_140F27D28 + 64 * v13 + (unsigned __int8)v15);
    if ( v14 >= *(_BYTE *)(KeGetPrcb(v16) + 35488) )
    {
      v14 = *(_BYTE *)(KeGetPrcb(v16) + 35488);
    }
  }
  while ( v14 != a1 );
LABEL_6:
  v17 = a2->Bitmap[0];
  v18 = 0;
  v19 = a3;
  v27 = v14;
  while ( 1 )
  {
    while ( v17 )
    {
      _BitScanForward64(&v20, v17);
      v17 &= ~(1LL << v20);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v18 + (unsigned int)(unsigned __int8)v20));
      v22 = *(_DWORD *)(Prcb + 35432);
      v23 = Prcb + 35392;
      v26 = *(_BYTE *)(Prcb + 35488);
      if ( PpmCheckCurrentPipelineId != 5 )
      {
        v22 -= *(_DWORD *)(Prcb + 35440);
      }
      v19[v7] = PpmHeteroUtilityToNormalizedUtility(v23, v22);
      v24 = PpmHeteroUtilityToNormalizedUtility(v23, *(_DWORD *)(Prcb + 35444));
      *((_DWORD *)a4 + v7) = v24;
      if ( v26 > v27 )
      {
        v24 += PpmHeteroUtilityToNormalizedUtility(v23, *(_DWORD *)(Prcb + 35448));
        *((_DWORD *)a4 + v7) = v24;
      }
      v25 = v24;
      v19 = a3;
      *a6 += v25;
      *a5 += a3[v7];
      v7 = (unsigned int)(v7 + 1);
    }
    if ( ++v18 >= a2->Count )
    {
      break;
    }
    v17 = a2->Bitmap[v18];
  }
  qsort(v19, (unsigned int)v7, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
  qsort(a4, (unsigned int)v7, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
}
