/*
 * XREFs of PopPowerAggregatorScreenOffEnterStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorScreenOffEnterStateHandler(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  int v5; // [rsp+38h] [rbp-28h]
  _DWORD v6[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v7; // [rsp+48h] [rbp-18h]
  __int64 v8; // [rsp+58h] [rbp-8h]

  v1 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 32) == v1 )
  {
    if ( !*(_BYTE *)(a1 + 88) && *(_BYTE *)(a1 + 72) )
    {
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        PopPowerAggregatorEngageModernStandby(a1);
      }
      else if ( !*(_BYTE *)(a1 + 52) )
      {
        v2 = *(_DWORD *)(a1 + 44);
        v4 = 0LL;
        v5 = 0;
        if ( v2 == 2 || v2 == 3 || v2 == 4 )
        {
          LODWORD(v4) = 2;
        }
        else if ( v2 == 5 )
        {
          LODWORD(v4) = 3;
        }
        *(_BYTE *)(a1 + 52) = 1;
        HIDWORD(v4) = -2147483644;
        v7 = 0LL;
        v8 = 0LL;
        v6[0] = 7;
        v6[1] = 128;
        PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
        PopAcquirePolicyLock();
        PopExecutePowerAction((__int64)v6, 0, (int *)&v4, v2, 1u);
        PopReleasePolicyLock();
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
      }
    }
  }
  else
  {
    PopPowerAggregatorEnterScreenOff(a1);
  }
  return 0LL;
}
