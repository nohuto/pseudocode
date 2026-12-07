/*
 * XREFs of KdpPrompt
 * Callers:
 *     KdpTrap
 * Callees:
 *     __security_check_cookie
 *     KdCopyToUser
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdLogDbgPrint
 *     KdpPromptString
 *     ProbeForRead
 */

__int64 __fastcall KdpPrompt(
        _BYTE *a1,
        unsigned __int16 a2,
        _BYTE *a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  _BYTE *v8; // r13
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // r15
  void *v11; // rsp
  __int64 v12; // r9
  void *v13; // rsp
  _BYTE *v14; // rcx
  bool v15; // bl
  __int64 v16; // rcx
  __int64 v17; // r9
  _BYTE v19[480]; // [rsp+0h] [rbp-400h] BYREF
  _BYTE v20[480]; // [rsp+200h] [rbp-200h] BYREF
  _WORD v21[2]; // [rsp+400h] [rbp+0h] BYREF
  int v22; // [rsp+404h] [rbp+4h]
  _BYTE *v23; // [rsp+408h] [rbp+8h]
  __int128 v24; // [rsp+410h] [rbp+10h] BYREF
  _BYTE *v25; // [rsp+420h] [rbp+20h]

  v8 = a1;
  v22 = 0;
  v24 = 0LL;
  v9 = 512;
  if ( a2 <= 0x200u )
  {
    v9 = a2;
  }
  v10 = 512;
  if ( a4 <= 0x200u )
  {
    v10 = a4;
  }
  if ( a5 )
  {
    ProbeForRead(a1, v9, 1u);
    v11 = alloca(512LL);
    v25 = v20;
    KdCopyToUser(v20, v8, v9, v12);
    v8 = v20;
    ProbeForRead(a3, v10, 1u);
    v13 = alloca(512LL);
    v14 = v19;
    v25 = v19;
  }
  else
  {
    v14 = a3;
  }
  v23 = v14;
  v21[0] = 0;
  v21[1] = v10;
  *((_QWORD *)&v24 + 1) = v8;
  LOWORD(v24) = v9;
  KdLogDbgPrint((unsigned __int16 *)&v24);
  v15 = KdEnterDebugger(a6, a7);
  while ( KdpPromptString((unsigned __int16 *)&v24, (__int64)v21) == 1 )
  {
    ;
  }
  LOBYTE(v16) = v15;
  KdExitDebugger(v16);
  if ( a5 == 1 )
  {
    KdCopyToUser(a3, v23, v21[0], v17);
  }
  return v21[0];
}
