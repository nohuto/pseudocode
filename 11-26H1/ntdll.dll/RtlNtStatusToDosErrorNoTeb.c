/*
 * XREFs of RtlNtStatusToDosErrorNoTeb
 * Callers:
 *     LdrpRedirectDelayloadFailure
 *     RtlAllocateHeapFast
 *     RtlAllocateHeapFull
 *     RtlCompactHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlFreeHeapFast
 *     RtlFreeHeapFull
 *     RtlGetUserInfoHeap
 *     RtlNtStatusToDosError
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagFreeHeap
 *     RtlpHpTagReAllocateHeap
 *     RtlpReAllocateHeap
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryUnbiasedInterruptTime
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 *     RtlValidateHeap
 *     TppSetTimer
 * Callees:
 *     DbgPrint
 */

ULONG RtlNtStatusToDosErrorNoTeb(NTSTATUS Status)
{
  ULONG result; // eax
  unsigned __int32 v2; // edx
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int32 v7; // r8d
  int v8; // eax

  if ( !Status )
  {
    return 0;
  }
  if ( Status == STATUS_PENDING )
  {
    return 997;
  }
  result = Status;
  if ( (Status & 0x20000000) == 0 )
  {
    if ( (Status & 0xFF0000) != 0x70000 || ((HIBYTE(Status) - 128) & 0xFFFFFFBF) != 0 )
    {
      v2 = Status & 0xCFFFFFFF;
      v3 = 345;
      if ( (Status & 0xF0000000) != 0xD0000000 )
      {
        v2 = Status;
      }
      v4 = 0;
      do
      {
        v5 = (v4 + v3) >> 1;
        v6 = RtlpRunTable[2 * v5];
        if ( v2 < v6 )
        {
          v3 = v5 - 1;
        }
        else
        {
          v7 = v2 - v6;
          if ( v2 - v6 < (unsigned __int8)byte_180190964[8 * v5] )
          {
            v8 = (unsigned __int16)word_180190966[4 * v5];
            if ( byte_180190965[8 * v5] == 1 )
            {
              return (unsigned __int16)RtlpStatusTable[v7 + v8];
            }
            else
            {
              return (unsigned __int16)RtlpStatusTable[2 * v7 + v8] | ((unsigned __int16)RtlpStatusTable[2 * v7 + 1 + v8] << 16);
            }
          }
          v4 = v5 + 1;
        }
      }
      while ( v4 <= v3 );
      if ( HIWORD(v2) == 49153 )
      {
        return (unsigned __int16)v2;
      }
      else
      {
        DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", v2);
        DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
        DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
        return 317;
      }
    }
    else
    {
      return (unsigned __int16)Status;
    }
  }
  return result;
}
