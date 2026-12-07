/*
 * XREFs of RtlpFcUpdateFeatureConfiguration
 * Callers:
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     memset_0
 *     qsort
 *     RtlpFcApplyUpdateAndAddFeature
 *     RtlpFcAreSortedFeatureUpdatesValid
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCompareFeatureToUpdate
 *     RtlpFcCreateAndAddFeatureFromUpdate
 */

NTSTATUS __fastcall RtlpFcUpdateFeatureConfiguration(
        unsigned int *a1,
        __int64 a2,
        void *a3,
        size_t a4,
        void *a5,
        size_t *a6)
{
  NTSTATUS result; // eax
  _DWORD *v10; // rsi
  size_t v11; // rbx
  _OWORD *v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  int v15; // eax
  __int128 *v16; // rcx
  _OWORD *v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  unsigned __int64 v20; // rax
  size_t Size; // [rsp+68h] [rbp+10h] BYREF

  Size = 0LL;
  qsort(a3, a4, 0x20uLL, RtlpFcCompareUpdates);
  if ( !RtlpFcAreSortedFeatureUpdatesValid((__int64)a3, a4) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpFcCalculateRequiredSizeForNewFeatureTable(a1, (__int64)a3, a4, &Size);
  if ( result >= 0 )
  {
    if ( !Size )
    {
      *a6 = 0LL;
      return result;
    }
    if ( Size > *a6 )
    {
      *a6 = Size;
      return STATUS_BUFFER_OVERFLOW;
    }
    v10 = a5;
    memset_0(a5, 0, Size);
    v11 = 0LL;
    *v10 = 0;
    v12 = v10 + 1;
    Size = (size_t)(v10 + 1);
    if ( a1 )
    {
      v13 = *a1;
      v14 = 0LL;
      if ( (_DWORD)v13 )
      {
        do
        {
          if ( v11 >= a4 )
          {
            break;
          }
          v15 = RtlpFcCompareFeatureToUpdate(&a1[4 * v14 + 1], (_DWORD *)a3 + 8 * v11, (__int64)v12, 16 * v14);
          if ( v15 )
          {
            if ( v15 != 1 )
            {
              *v17 = *(_OWORD *)((char *)a1 + v18 + 4);
              ++*v10;
              v12 = v17 + 1;
              Size = (size_t)v12;
              ++v14;
              goto LABEL_17;
            }
            RtlpFcCreateAndAddFeatureFromUpdate(v19, (__int64)&Size, (__int64)v10);
          }
          else
          {
            RtlpFcApplyUpdateAndAddFeature(v19, v16, (__int64)&Size, (__int64)v10);
            ++v14;
          }
          v12 = (_OWORD *)Size;
          ++v11;
LABEL_17:
          v13 = *a1;
        }
        while ( v14 < v13 );
      }
      if ( v14 < v13 )
      {
        do
        {
          v20 = v14++;
          *v12 = *(_OWORD *)&a1[4 * v20 + 1];
          ++*v10;
          ++v12;
        }
        while ( v14 < *a1 );
        Size = (size_t)v12;
      }
    }
    while ( v11 < a4 )
    {
      RtlpFcCreateAndAddFeatureFromUpdate((__int64)a3 + 32 * v11++, (__int64)&Size, (__int64)v10);
    }
    return 0;
  }
  return result;
}
