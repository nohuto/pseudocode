/*
 * XREFs of PpmUpdateIdleDomains
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 */

__int64 __fastcall PpmUpdateIdleDomains(__int64 a1)
{
  int v2; // ebx
  unsigned __int16 Count; // r9
  unsigned __int16 v4; // r11
  struct _KAFFINITY_EX *v5; // rdi
  unsigned __int16 i; // r8

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  if ( a1 )
  {
    Count = KeActiveProcessors.Count;
    if ( *(_WORD *)(a1 + 8) >= KeActiveProcessors.Count )
    {
      v4 = KeActiveProcessors.Count;
      v5 = (struct _KAFFINITY_EX *)(a1 + 8);
      Count = *(_WORD *)(a1 + 8);
    }
    else
    {
      v4 = *(_WORD *)(a1 + 8);
      v5 = &KeActiveProcessors;
    }
    for ( i = 0; i < v4; ++i )
    {
      if ( (KeActiveProcessors.Bitmap[i] & *(_QWORD *)(a1 + 8LL * i + 16)) != *(_QWORD *)(a1 + 8LL * i + 16) )
      {
        goto LABEL_2;
      }
    }
    if ( v5 != &KeActiveProcessors )
    {
      while ( i < Count )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 16) )
        {
          goto LABEL_2;
        }
        ++i;
      }
    }
    v2 = PopExecuteOnTargetProcessors((struct _KAFFINITY_EX *)(a1 + 8), (__int64)PpmInstallNewIdleDomains, a1, a1 + 8);
    if ( v2 >= 0 )
    {
      v2 = 0;
    }
  }
  else
  {
LABEL_2:
    v2 = -1073741811;
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  return (unsigned int)v2;
}
