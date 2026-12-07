/*
 * XREFs of PopFxUpdateAccountingActiveTime
 * Callers:
 *     PopFxIdleWorkerTail
 *     PopFxPauseDeviceAccounting
 *     PopFxUpdateComponentAccountingEnhanced
 *     PopFxUpdateDeviceAccountingEnhanced
 *     PopPepCompleteComponentIdleStateChangeActivity
 * Callees:
 *     <none>
 */

void __fastcall PopFxUpdateAccountingActiveTime(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 i; // r8

  if ( *(_BYTE *)(a1 + 8) )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( a2 > v3 )
    {
      v4 = a2 - v3;
      *(_QWORD *)(a1 + 128) += v4;
      if ( v4 < a3 )
      {
        *(_QWORD *)(a1 + 136) += v4;
      }
      else
      {
        for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
        {
          if ( v4 >= PopFxAccountingBucketLimits[i] && v4 < PopFxAccountingBucketLimits[(unsigned int)(i + 1)] )
          {
            ++*(_QWORD *)(a1 + 8 * i + 144);
            *(_QWORD *)(a1 + 8 * i + 184) += v4;
            return;
          }
        }
      }
    }
  }
}
