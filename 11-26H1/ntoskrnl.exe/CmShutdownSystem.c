/*
 * XREFs of CmShutdownSystem
 * Callers:
 *     ExRebootSystemForRecovery
 *     PopGracefulShutdown
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmShutdownSystem0
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 */

_KAFFINITY_EX *CmShutdownSystem()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KLOCK_ENTRIES *v4; // r9
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  if ( (_DWORD)v3 )
  {
    v4 = (struct _KLOCK_ENTRIES *)(unsigned int)((_DWORD)v3 - 1);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        CmShutdownSystem2(v1, v0, v2, v4);
      }
    }
    else
    {
      CmShutdownSystem1(v1);
    }
  }
  else
  {
    CmShutdownSystem0(v1, v0, v2, v3);
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
}
