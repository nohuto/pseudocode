/*
 * XREFs of PoSessionPowerControl
 * Callers:
 *     TtmpSessionPowerControl
 * Callees:
 *     PopBlockSessionSwitch
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PoSessionPowerControl(unsigned __int8 a1, __int64 a2, int a3)
{
  __int128 v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+30h] [rbp-30h]
  __int128 v7; // [rsp+40h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-10h]
  unsigned int v9; // [rsp+80h] [rbp+20h] BYREF
  int v10; // [rsp+90h] [rbp+30h] BYREF
  __int64 v11; // [rsp+98h] [rbp+38h] BYREF

  v10 = a3;
  v9 = 0;
  BYTE4(v11) = 0;
  LODWORD(v11) = 0;
  PopBlockSessionSwitch(1, &v9);
  v6 = 0LL;
  BYTE4(v6) = 0;
  v11 = a1;
  v7 = (unsigned __int64)&v11;
  LODWORD(v6) = 6;
  DWORD2(v6) = 8;
  v5 = 0LL;
  v8 = 0LL;
  PopInvokeWin32Callout(5, &v5, 1, &v10);
  return PopBlockSessionSwitch(0, &v9);
}
