/*
 * XREFs of RtlpFcCalculateRequiredSizeForNewFeatureTable
 * Callers:
 *     RtlpFcUpdateFeatureConfiguration
 * Callees:
 *     __security_check_cookie
 *     RtlpFcCompareFeatureToUpdate
 *     RtlpFcDoesFeatureHaveUniqueState
 *     RtlpFcIsUpdateModifyingOrAddingFeature
 *     RtlpFcUpdateFeature
 *     RtlULongLongMult
 */

NTSTATUS __fastcall RtlpFcCalculateRequiredSizeForNewFeatureTable(
        unsigned int *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONGLONG *a4)
{
  unsigned __int64 v4; // r11
  ULONGLONG v9; // r10
  NTSTATUS result; // eax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // al
  ULONGLONG v17; // r10
  ULONGLONG v18; // rcx
  char IsUpdateModifyingOrAddingFeature; // al
  ULONGLONG v20; // r10
  __int64 v21; // r11
  ULONGLONG v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  bool v25; // cf
  __int128 v26; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( !a1 )
  {
    v9 = 0LL;
    goto LABEL_3;
  }
  v9 = *a1;
  v11 = 0LL;
  v12 = (unsigned int)v9;
  if ( !(_DWORD)v9 )
  {
LABEL_3:
    while ( v4 < a3 )
    {
      IsUpdateModifyingOrAddingFeature = RtlpFcIsUpdateModifyingOrAddingFeature(a2 + 32 * v4);
      v22 = v20 + 1;
      if ( !IsUpdateModifyingOrAddingFeature )
      {
        v22 = v20;
      }
      v4 = v21 + 1;
      v9 = v22;
    }
    goto LABEL_4;
  }
  while ( v4 < a3 )
  {
    v13 = RtlpFcCompareFeatureToUpdate(&a1[4 * v11 + 1], (_DWORD *)(a2 + 32 * v4), a2 + 32 * v4, 16 * v11);
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v16 = RtlpFcIsUpdateModifyingOrAddingFeature(v14);
        v18 = v17 + 1;
        if ( !v16 )
        {
          v18 = v17;
        }
        v9 = v18;
      }
      else
      {
        ++v11;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v14 + 28) & 4) != 0
        || (v26 = *(_OWORD *)((char *)a1 + v15 + 4),
            RtlpFcUpdateFeature(&v26, v14),
            !RtlpFcDoesFeatureHaveUniqueState(&v26)) )
      {
        --v9;
      }
      ++v11;
      ++v4;
    }
    if ( v11 >= v12 )
    {
      goto LABEL_3;
    }
  }
LABEL_4:
  if ( v9 )
  {
    result = RtlULongLongMult(v9, 0x10uLL, a4);
    if ( result >= 0 )
    {
      v23 = -1LL;
      v24 = *a4 + 4;
      v25 = v24 < *a4;
      if ( v24 >= *a4 )
      {
        v23 = *a4 + 4;
      }
      *a4 = v23;
      return v25 ? 0xC0000095 : 0;
    }
  }
  else
  {
    *a4 = 0LL;
    return 0;
  }
  return result;
}
