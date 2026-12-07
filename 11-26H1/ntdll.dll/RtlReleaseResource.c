/*
 * XREFs of RtlReleaseResource
 * Callers:
 *     RtlConvertSharedToExclusive
 * Callees:
 *     RtlRaiseStatus
 *     ZwReleaseSemaphore
 */

void RtlReleaseResource(PRTL_RESOURCE Resource)
{
  LONG NumberOfActive; // eax
  signed int NumberOfWaitingExclusive; // eax
  bool v4; // zf
  signed int v5; // ett
  int v6; // eax
  signed int v7; // eax
  bool v8; // zf
  signed int v9; // ett
  int v10; // eax
  LONG v11; // edx
  int v12; // eax
  LONG PreviousCount; // [rsp+30h] [rbp+8h] BYREF

  NumberOfActive = Resource->NumberOfActive;
  PreviousCount = 0;
  if ( NumberOfActive < 0 )
  {
    if ( NumberOfActive == -1 )
    {
      Resource->ExclusiveOwnerThread = 0LL;
    }
    if ( !_InterlockedIncrement(&Resource->NumberOfActive) )
    {
      if ( Resource->NumberOfWaitingShared )
      {
        v11 = _InterlockedExchange((volatile __int32 *)&Resource->NumberOfWaitingShared, 0);
        if ( v11 )
        {
          v12 = ZwReleaseSemaphore(Resource->SharedSemaphore, v11, &PreviousCount);
          if ( v12 < 0 )
          {
            RtlRaiseStatus(v12);
          }
        }
      }
      NumberOfWaitingExclusive = Resource->NumberOfWaitingExclusive;
      v4 = NumberOfWaitingExclusive == 0;
      if ( NumberOfWaitingExclusive <= 0 )
      {
LABEL_17:
        if ( v4 )
        {
          return;
        }
      }
      else
      {
        while ( 1 )
        {
          v5 = NumberOfWaitingExclusive;
          NumberOfWaitingExclusive = _InterlockedCompareExchange(
                                       (volatile signed __int32 *)&Resource->NumberOfWaitingExclusive,
                                       NumberOfWaitingExclusive - 1,
                                       NumberOfWaitingExclusive);
          if ( v5 == NumberOfWaitingExclusive )
          {
            break;
          }
          v4 = NumberOfWaitingExclusive == 0;
          if ( NumberOfWaitingExclusive <= 0 )
          {
            goto LABEL_17;
          }
        }
      }
      v6 = ZwReleaseSemaphore(Resource->ExclusiveSemaphore, 1, &PreviousCount);
      if ( v6 < 0 )
      {
        RtlRaiseStatus(v6);
      }
    }
  }
  else
  {
    if ( _InterlockedExchangeAdd(&Resource->NumberOfActive, 0xFFFFFFFF) != 1 )
    {
      return;
    }
    v7 = Resource->NumberOfWaitingExclusive;
    v8 = v7 == 0;
    if ( v7 <= 0 )
    {
LABEL_20:
      if ( v8 )
      {
        return;
      }
    }
    else
    {
      while ( 1 )
      {
        v9 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)&Resource->NumberOfWaitingExclusive, v7 - 1, v7);
        if ( v9 == v7 )
        {
          break;
        }
        v8 = v7 == 0;
        if ( v7 <= 0 )
        {
          goto LABEL_20;
        }
      }
    }
    v10 = ZwReleaseSemaphore(Resource->ExclusiveSemaphore, 1, &PreviousCount);
    if ( v10 < 0 )
    {
      RtlRaiseStatus(v10);
    }
  }
}
