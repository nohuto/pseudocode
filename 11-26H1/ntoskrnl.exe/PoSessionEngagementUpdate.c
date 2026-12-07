/*
 * XREFs of PoSessionEngagementUpdate
 * Callers:
 *     TtmNotifySessionDisplayRequiredChange
 * Callees:
 *     PopBlockSessionSwitch
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PoSessionEngagementUpdate(char a1)
{
  __int128 v3; // [rsp+20h] [rbp-40h] BYREF
  __int128 v4; // [rsp+30h] [rbp-30h]
  __int128 v5; // [rsp+40h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-10h]
  char v7; // [rsp+70h] [rbp+10h] BYREF
  int v8; // [rsp+78h] [rbp+18h] BYREF

  v8 = 0;
  v7 = 0;
  PopBlockSessionSwitch(1, (unsigned int *)&v8);
  v7 = a1;
  v4 = 0LL;
  LODWORD(v4) = 8;
  BYTE4(v4) = 0;
  DWORD2(v4) = 1;
  v5 = (unsigned __int64)&v7;
  v6 = 0LL;
  v3 = 0LL;
  PopInvokeWin32Callout(5, &v3, 1, &v8);
  return PopBlockSessionSwitch(0, (unsigned int *)&v8);
}
