/*
 * XREFs of RtlpFcUpdateUsageTriggers
 * Callers:
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 * Callees:
 *     qsort
 *     RtlpFcAddUsageSubscriptionFromUpdate
 *     RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable
 *     RtlpFcCompareUsageSubscriptionToUsageSubscription
 */

NTSTATUS __fastcall RtlpFcUpdateUsageTriggers(
        unsigned int *a1,
        __int64 a2,
        void *a3,
        size_t a4,
        _DWORD *a5,
        unsigned __int64 *a6)
{
  NTSTATUS result; // eax
  _DWORD *v10; // rdi
  size_t v11; // r11
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r10
  __int64 v18; // r11
  unsigned __int64 v19; // rax
  __int64 v20; // r11
  unsigned __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v21 = 0LL;
  qsort(a3, a4, 0x14uLL, RtlpFcCompareUsageSubscriptionUpdates);
  result = RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable(a1, (__int64)a3, a4, &v21);
  if ( result >= 0 )
  {
    if ( v21 )
    {
      if ( v21 <= *a6 )
      {
        v10 = a5;
        v11 = 0LL;
        *a5 = 0;
        v12 = (__int64)(v10 + 1);
        v21 = (unsigned __int64)(v10 + 1);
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
              v15 = RtlpFcCompareUsageSubscriptionToUsageSubscription(
                      (__int64)&a1[4 * v14 + 1],
                      (__int64)a3 + 20 * v11 + 4);
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  RtlpFcAddUsageSubscriptionFromUpdate(v17, v10, (__int64 *)&v21);
                  v12 = v21;
                  v11 = v18 + 1;
                }
                else
                {
                  *(_OWORD *)v12 = *(_OWORD *)((char *)a1 + v16 + 4);
                  ++*v10;
                  v12 += 16LL;
                  v21 = v12;
                  ++v14;
                }
              }
              else
              {
                if ( !*(_DWORD *)v17 )
                {
                  *(_OWORD *)v12 = *(_OWORD *)((char *)a1 + v16 + 4);
                  *(_WORD *)(v12 + 6) = *(_WORD *)(v17 + 10);
                  v12 += 16LL;
                  ++*v10;
                  v21 = v12;
                }
                ++v14;
                ++v11;
              }
              v13 = *a1;
            }
            while ( v14 < v13 );
          }
          if ( v14 < v13 )
          {
            do
            {
              v19 = v14++;
              *(_OWORD *)v12 = *(_OWORD *)&a1[4 * v19 + 1];
              ++*v10;
              v12 += 16LL;
            }
            while ( v14 < *a1 );
            v21 = v12;
          }
        }
        while ( v11 < a4 )
        {
          RtlpFcAddUsageSubscriptionFromUpdate((__int64)a3 + 20 * v11, v10, (__int64 *)&v21);
          v11 = v20 + 1;
        }
        return 0;
      }
      else
      {
        *a6 = v21;
        return STATUS_BUFFER_OVERFLOW;
      }
    }
    else
    {
      *a6 = 0LL;
    }
  }
  return result;
}
