/*
 * XREFs of FillConsoleOutput @ 0x1800A9C50
 * Callers:
 *     FillConsoleOutputAttribute @ 0x1800A9CC0 (FillConsoleOutputAttribute.c)
 *     FillConsoleOutputCharacterA @ 0x1800A9CF0 (FillConsoleOutputCharacterA.c)
 *     FillConsoleOutputCharacterW @ 0x1800A9D20 (FillConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

__int64 __fastcall FillConsoleOutput(__int64 a1, __int16 a2, int a3, int a4, int a5, _DWORD *a6)
{
  NTSTATUS v6; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  int v9; // [rsp+28h] [rbp-70h]
  int v10; // [rsp+2Ch] [rbp-6Ch]
  __int16 v11; // [rsp+30h] [rbp-68h]
  int v12; // [rsp+34h] [rbp-64h]

  v12 = a3;
  v10 = a4;
  v11 = a2;
  v9 = a5;
  v6 = ConsoleCallServer(a1, (__int64)v8, 0x2000000LL, 16);
  *a6 = v12;
  if ( v6 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0LL;
}
