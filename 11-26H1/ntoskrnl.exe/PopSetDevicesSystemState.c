/*
 * XREFs of PopSetDevicesSystemState
 * Callers:
 *     PopGracefulShutdown
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     PoBroadcastSystemState
 */

__int64 __fastcall PopSetDevicesSystemState(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  _DWORD v6[6]; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+38h] [rbp-20h]
  char v8; // [rsp+39h] [rbp-1Fh]
  char v9; // [rsp+3Ah] [rbp-1Eh]
  char v10; // [rsp+3Bh] [rbp-1Dh]

  v8 = byte_140F11149;
  v7 = byte_140F11122;
  v9 = byte_140F11148;
  v6[0] = dword_140F11158;
  v6[1] = dword_140F11154;
  v4 = dword_140F1114C;
  if ( (dword_140F1112C & 8) != 0 )
  {
    v4 = 6;
  }
  v6[5] = dword_140F1112C;
  v6[2] = v4;
  v6[3] = dword_140F11150;
  v6[4] = qword_140F11124;
  v10 = 0;
  return PoBroadcastSystemState((__int64)v6, 6LL, a3, a4);
}
