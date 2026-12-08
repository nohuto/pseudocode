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
  void *v12; // rsp
  _BYTE *v13; // rcx
  bool v14; // bl
  __int64 v15; // rcx
  _BYTE v17[480]; // [rsp+0h] [rbp-400h] BYREF
  _BYTE v18[480]; // [rsp+200h] [rbp-200h] BYREF
  _WORD v19[2]; // [rsp+400h] [rbp+0h] BYREF
  int v20; // [rsp+404h] [rbp+4h]
  _BYTE *v21; // [rsp+408h] [rbp+8h]
  __int128 v22; // [rsp+410h] [rbp+10h] BYREF
  _BYTE *v23; // [rsp+420h] [rbp+20h]

  v8 = a1;
  v20 = 0;
  v22 = 0LL;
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
    v23 = v18;
    KdCopyToUser(v18, v8, v9);
    v8 = v18;
    ProbeForRead(a3, v10, 1u);
    v12 = alloca(512LL);
    v13 = v17;
    v23 = v17;
  }
  else
  {
    v13 = a3;
  }
  v21 = v13;
  v19[0] = 0;
  v19[1] = v10;
  *((_QWORD *)&v22 + 1) = v8;
  LOWORD(v22) = v9;
  KdLogDbgPrint((unsigned __int16 *)&v22);
  v14 = KdEnterDebugger(a6, a7);
  while ( KdpPromptString((unsigned __int16 *)&v22, (__int64)v19) == 1 )
  {
    ;
  }
  LOBYTE(v15) = v14;
  KdExitDebugger(v15);
  if ( a5 == 1 )
  {
    KdCopyToUser(a3, v21, v19[0]);
  }
  return v19[0];
}
