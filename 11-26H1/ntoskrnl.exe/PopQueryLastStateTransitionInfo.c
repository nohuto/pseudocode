/*
 * XREFs of PopQueryLastStateTransitionInfo
 * Callers:
 *     PopStateTransitionTimeoutDispatch
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

__int64 __fastcall PopQueryLastStateTransitionInfo(_OWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx

  if ( a1 )
  {
    PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F13188);
    if ( dword_140F13180 == -1 )
    {
      v2 = -1073741823;
    }
    else
    {
      v2 = 0;
      v3 = 6LL * (unsigned int)dword_140F13180;
      *a1 = *(_OWORD *)&PopStateTransitonBlameStack[6 * (unsigned int)dword_140F13180];
      a1[1] = *(_OWORD *)&PopStateTransitonBlameStack[v3 + 2];
      a1[2] = *(_OWORD *)&PopStateTransitonBlameStack[v3 + 4];
    }
    PopReleaseRwLock((signed __int64 *)&xmmword_140F13188);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
