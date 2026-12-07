/*
 * XREFs of RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable
 * Callers:
 *     RtlpFcUpdateUsageTriggers
 * Callees:
 *     RtlpFcCompareUsageSubscriptionToUsageSubscription
 *     RtlULongLongMult
 */

NTSTATUS __fastcall RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable(
        unsigned int *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONGLONG *a4)
{
  ULONGLONG v4; // r10
  unsigned __int64 v5; // r11
  NTSTATUS result; // eax
  unsigned int *v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  __int64 v11; // rsi
  int v12; // eax
  ULONGLONG v13; // rcx
  ULONGLONG v14; // rcx
  __int64 *v15; // r9
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  bool v18; // cf

  v4 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v4 = *a1;
    v8 = a1 + 1;
    v9 = 0LL;
    v10 = (unsigned int)v4;
    if ( (_DWORD)v4 )
    {
      while ( 1 )
      {
        if ( v5 >= a3 )
        {
          goto LABEL_3;
        }
        v11 = 5 * v5;
        v12 = RtlpFcCompareUsageSubscriptionToUsageSubscription((__int64)&v8[4 * v9], a2 + 4 + 20 * v5);
        if ( !v12 )
        {
          break;
        }
        if ( v12 == 1 )
        {
          ++v5;
          v13 = v4 + 1;
          if ( *(_DWORD *)(a2 + 4 * v11) )
          {
            v13 = v4;
          }
LABEL_26:
          v4 = v13;
          goto LABEL_11;
        }
        ++v9;
LABEL_11:
        if ( v9 >= v10 )
        {
          goto LABEL_2;
        }
      }
      ++v9;
      v13 = v4 - 1;
      ++v5;
      if ( !*(_DWORD *)(a2 + 4 * v11) )
      {
        v13 = v4;
      }
      goto LABEL_26;
    }
  }
LABEL_2:
  while ( v5 < a3 )
  {
    v14 = v4 + 1;
    if ( *(_DWORD *)(a2 + 20 * v5) )
    {
      v14 = v4;
    }
    ++v5;
    v4 = v14;
  }
LABEL_3:
  if ( v4 )
  {
    result = RtlULongLongMult(v4, 0x10uLL, a4);
    if ( result >= 0 )
    {
      v16 = -1LL;
      v17 = *v15 + 4;
      v18 = v17 < *v15;
      if ( v17 >= *v15 )
      {
        v16 = *v15 + 4;
      }
      *v15 = v16;
      return v18 ? 0xC0000095 : 0;
    }
  }
  else
  {
    *a4 = 0LL;
    return 0;
  }
  return result;
}
