/*
 * XREFs of PopControlMonitor
 * Callers:
 *     PopScreenOff
 *     PopScreenOn
 * Callees:
 *     PopInvokeWin32Callout
 *     TtmIsEnabled
 *     TtmSessionMonitorControl
 */

__int64 __fastcall PopControlMonitor(unsigned __int64 a1, unsigned int a2)
{
  __int128 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+30h] [rbp-30h]
  __int128 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-10h]
  unsigned int v8; // [rsp+78h] [rbp+18h] BYREF

  v8 = a2;
  v4 = 0LL;
  LODWORD(v7) = 0;
  v5 = 0LL;
  v6 = 0LL;
  if ( TtmIsEnabled() )
  {
    return TtmSessionMonitorControl(v8, *(_DWORD *)(a1 + 4), *(_DWORD *)a1);
  }
  v7 = 0LL;
  v5 = 0LL;
  BYTE4(v5) = 0;
  LODWORD(v5) = 3;
  DWORD2(v5) = 8;
  v4 = 0LL;
  v6 = a1;
  return PopInvokeWin32Callout(5, &v4, 1, (int *)&v8);
}
