/*
 * XREFs of PopBSDiagButtonWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     PopAcquireRwLockExclusive
 *     PopBSDiagCaptureLiveDump
 *     PopReleaseRwLock
 */

__int64 __fastcall PopBSDiagButtonWnfCallback(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]

  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( *a2 == WNF_PO_POWER_BUTTON_STATE )
  {
    v7 = 24;
    if ( (int)ExQueryWnfStateData(a1, &v8, (struct _KLOCK_ENTRIES *)&v9, (struct _KLOCK_ENTRIES *)&v7) >= 0 )
    {
      if ( (v9 & 1) != 0 )
      {
        if ( (unsigned int)v9 >> 1 < 0xFA0 )
        {
          return 0LL;
        }
        PopAcquireRwLockExclusive((struct _KTHREAD *)(a6 + 56));
        if ( !*(_BYTE *)(a6 + 72) )
        {
          PopBSDiagCaptureLiveDump(a6, (__int64)&v9);
          *(_BYTE *)(a6 + 72) = 1;
          return 0LL;
        }
      }
      else
      {
        PopAcquireRwLockExclusive((struct _KTHREAD *)(a6 + 56));
        *(_BYTE *)(a6 + 72) = 0;
      }
      PopReleaseRwLock((signed __int64 *)(a6 + 56));
    }
  }
  return 0LL;
}
