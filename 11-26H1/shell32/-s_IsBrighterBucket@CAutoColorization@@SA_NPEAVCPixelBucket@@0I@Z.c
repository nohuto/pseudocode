/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180165B14
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1801659E0 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x180165A10 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCo.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  int v6; // eax
  double v8; // xmm0_8
  double v9; // xmm4_8
  double v10; // xmm3_8
  double v11; // xmm5_8
  int v12; // edx
  int v13; // r8d
  unsigned int v14; // r11d
  unsigned __int8 v15; // cl
  int v16; // r9d
  double v17; // xmm0_8
  unsigned __int8 v18; // cl
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // dl
  unsigned int v21; // r8d
  unsigned __int8 v22; // al
  unsigned __int8 v23; // bl
  unsigned __int8 v24; // cl

  if ( !a1 )
    return 0;
  v6 = *((_DWORD *)a1 + 6);
  if ( !a2 )
    return v6 != 0;
  if ( !v6 )
    return 0;
  if ( MulDiv(v6, 100, a3) < CAutoColorization::s_uPercentThreshold
    || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
  {
    return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
  }
  v8 = (double)*((int *)a1 + 6);
  v9 = *((double *)a1 + 1) / v8;
  v10 = *(double *)a1 / v8;
  v11 = *((double *)a1 + 2) / v8;
  v12 = (int)v9;
  v13 = (int)v11;
  v14 = (unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | ((((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8) | (unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6))) << 8);
  v15 = (int)v9;
  v16 = (int)v10;
  if ( v15 <= (unsigned __int8)(int)v11 )
    v15 = (int)v11;
  if ( (unsigned __int8)v16 > v15 )
  {
    v17 = *(double *)a1 / v8;
  }
  else if ( (unsigned __int8)v12 <= (unsigned __int8)v13 )
  {
    v17 = *((double *)a1 + 2) / v8;
  }
  else
  {
    v17 = *((double *)a1 + 1) / v8;
  }
  v18 = (int)v9;
  if ( (unsigned __int8)v12 >= (unsigned __int8)v13 )
    v18 = (int)v11;
  if ( (unsigned __int8)v16 >= v18 )
  {
    if ( (unsigned __int8)v12 >= (unsigned __int8)v13 )
      v10 = v11;
    else
      v10 = v9;
  }
  v19 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
  v20 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
  v21 = HIWORD(v14);
  v22 = v20;
  if ( BYTE1(v14) <= (unsigned __int8)v14 )
    v22 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
  if ( BYTE2(v14) > v22 )
  {
    v23 = ((unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | ((((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8) | (unsigned int)(unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6))) << 8)) >> 16;
  }
  else
  {
    v23 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
    if ( v20 > v19 )
      v23 = BYTE1(v14);
  }
  v24 = v20;
  if ( v20 >= v19 )
    v24 = v19;
  if ( BYTE2(v14) >= v24 )
  {
    LOBYTE(v21) = v14;
    if ( v20 < v19 )
      LOBYTE(v21) = BYTE1(v14);
  }
  return (unsigned __int8)(int)v17 - (unsigned __int8)(int)v10 > v23 - (unsigned __int8)v21;
}
