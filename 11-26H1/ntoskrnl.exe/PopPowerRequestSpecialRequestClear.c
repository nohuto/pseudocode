/*
 * XREFs of PopPowerRequestSpecialRequestClear
 * Callers:
 *     PopPowerRequestActionInfo
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall PopPowerRequestSpecialRequestClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  void *v5; // rsi
  __int64 v6; // rbp
  char v7; // r14

  if ( a2 == 3 && *(_BYTE *)(a1 + 152) )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
    v5 = *(void **)(a1 + 136);
    if ( v5 )
    {
      v6 = *(_QWORD *)(a1 + 144);
      v7 = 1;
      *(_QWORD *)(a1 + 144) = 0LL;
      v3 = 0;
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    else
    {
      v6 = 0LL;
      v3 = -1073741811;
      v7 = 0;
    }
    PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
    if ( v7 )
    {
      if ( v6 )
      {
        PsReleaseProcessWakeCounter(v6, a1);
      }
      ObfDereferenceObjectWithTag(v5, 'rPoP');
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
