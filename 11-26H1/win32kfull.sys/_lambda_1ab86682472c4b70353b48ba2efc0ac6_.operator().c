/*
 * XREFs of _lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()
 * Callers:
 *     _lambda_1ab86682472c4b70353b48ba2efc0ac6_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetForegroundKbdTable@@YAPEAUtagKbdLayer@@XZ
 *     ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 */

__int64 __fastcall lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 IOWinsta; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v10; // rbp
  unsigned __int16 v11; // r14
  struct tagKbdLayer *ForegroundKbdTable; // rsi
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8

  IOWinsta = tagWINDOWSTATION::GetIOWinsta();
  v9 = 0;
  v10 = IOWinsta;
  if ( !IOWinsta )
  {
    return 1LL;
  }
  v11 = *(_WORD *)(IOWinsta + 224);
  if ( !v11 )
  {
    return 1LL;
  }
  LOBYTE(v9) = *(_DWORD *)(*a4 + 4) != 1;
  ForegroundKbdTable = GetForegroundKbdTable(*a4, v6, v7, v8);
  if ( (*(_BYTE *)(W32GetUserSessionState(v14, v13, v15) + 15366) & 0x40) != 0 )
  {
    xxxSendSyntheticKeyEvent(91LL, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 15367) & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(92LL, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v20, v19, v21) + 15384) & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(160LL, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v23, v22, v24) + 15384) & 4) != 0 )
  {
    xxxSendSyntheticKeyEvent(161LL, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v26, v25, v27) + 15377) & 0x10) != 0 )
  {
    xxxSendSyntheticKeyEvent(134LL, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  *(_WORD *)(v10 + 226) |= 7u;
  xxxSendSyntheticKeyEvent(v11, 0LL, v9, (__int64)ForegroundKbdTable);
  return 0LL;
}
