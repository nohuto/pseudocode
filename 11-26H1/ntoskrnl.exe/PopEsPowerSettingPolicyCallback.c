/*
 * XREFs of PopEsPowerSettingPolicyCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsPowerSettingPolicyCallback(__int64 a1, int *a2, int a3)
{
  int v4; // eax
  char v5; // bl

  if ( !a2 || a3 != 4 )
  {
    return 3221225485LL;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
  v4 = *a2;
  if ( *a2 != 1 || byte_140F11E74 )
  {
    v5 = 0;
    if ( !v4 && byte_140F11E74 )
    {
      v5 = 1;
      byte_140F11E74 = 0;
    }
  }
  else
  {
    v5 = 1;
    byte_140F11E74 = 1;
  }
  PopReleaseRwLock((signed __int64 *)&PopEsLock);
  if ( v5 )
  {
    PopEsWorkItemSchedule(4);
  }
  return 0LL;
}
