/*
 * XREFs of PopScreenOff
 * Callers:
 *     NtPowerInformation
 *     PopIssueActionRequest
 *     PopPowerInformationInternal
 * Callees:
 *     PoBlockConsoleSwitchEx
 *     PopControlMonitor
 *     PopDispatchStateCallout
 */

__int64 __fastcall PopScreenOff(int a1)
{
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-30h] BYREF
  __int128 v5; // [rsp+30h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-10h]
  unsigned int v7; // [rsp+60h] [rbp+10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+18h] BYREF

  v8 = 0LL;
  v6 = 0LL;
  v5 = 0LL;
  DWORD2(v5) = 1;
  v7 = 0;
  v4 = 0LL;
  PoBlockConsoleSwitchEx((__int64)&v4, &v7, 0LL);
  v2 = v7;
  LODWORD(v8) = 0;
  HIDWORD(v8) = a1;
  PopControlMonitor((unsigned __int64)&v8, v7);
  v7 = v2;
  v5 = 0LL;
  DWORD2(v5) = 1;
  v6 = 7LL;
  v4 = 0LL;
  return PopDispatchStateCallout((__int64)&v4, (int *)&v7);
}
