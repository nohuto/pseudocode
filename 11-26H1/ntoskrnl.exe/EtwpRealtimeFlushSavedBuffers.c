/*
 * XREFs of EtwpRealtimeFlushSavedBuffers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     EtwpRealtimeDeliverBuffer
 *     EtwpRealtimeResetReferenceTime
 *     EtwpRealtimeRestoreBuffer
 *     EtwpRealtimeZeroTruncateLogfile
 *     EtwpSendSessionNotification
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpRealtimeFlushSavedBuffers(__int64 a1)
{
  char *Pool2; // rdi
  __int64 v4; // rsi

  if ( !*(_DWORD *)(a1 + 424) || !*(_DWORD *)(a1 + 344) )
  {
    return 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a1 + 4), 'PwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 424) )
    {
      goto LABEL_19;
    }
    if ( !*(_DWORD *)(a1 + 344) )
    {
      goto LABEL_16;
    }
    v4 = *(_QWORD *)(a1 + 392);
    if ( EtwpRealtimeRestoreBuffer(a1, Pool2) < 0 )
    {
      break;
    }
    if ( (int)EtwpRealtimeDeliverBuffer(a1, (__int64)Pool2) < 0 )
    {
      *(_QWORD *)(a1 + 392) = v4;
LABEL_16:
      if ( !*(_DWORD *)(a1 + 424) )
      {
LABEL_19:
        EtwpRealtimeZeroTruncateLogfile(a1);
      }
      ExFreePoolWithTag(Pool2, 0);
      return 0LL;
    }
    if ( (*(_DWORD *)(a1 + 816) & 1) != 0 && *((_WORD *)Pool2 + 27) == 3 )
    {
      *(_OWORD *)(a1 + 432) = *(_OWORD *)(Pool2 + 56);
    }
    --*(_DWORD *)(a1 + 424);
    *(_QWORD *)(a1 + 408) -= *((unsigned int *)Pool2 + 12);
    if ( *(int *)(a1 + 16) < 0
      && *(_QWORD *)(a1 + 416) - *(_QWORD *)(a1 + 408) > (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4)
                                                                                        * *(_DWORD *)(a1 + 236)) )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
    }
  }
  *(_DWORD *)(a1 + 260) += *(_DWORD *)(a1 + 424);
  *(_DWORD *)(a1 + 448) = 3;
  *(_DWORD *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 408) = 0LL;
  EtwpSendSessionNotification(a1, 4, -1073741566);
  EtwpRealtimeZeroTruncateLogfile(a1);
  ExFreePoolWithTag(Pool2, 0);
  if ( (*(_DWORD *)(a1 + 816) & 1) != 0 )
  {
    EtwpRealtimeResetReferenceTime(a1);
  }
  return 3221225730LL;
}
