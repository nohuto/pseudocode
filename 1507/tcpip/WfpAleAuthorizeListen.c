/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C006D4D0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertEndpoint @ 0x1C009B3E8 (WfpAleInsertEndpoint.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // esi
  bool v8; // zf
  unsigned __int16 v9; // r13
  int v10; // r12d
  int v11; // r15d
  char v12; // r14
  unsigned int **v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // [rsp+80h] [rbp-80h] BYREF
  __int16 v18; // [rsp+82h] [rbp-7Eh]
  __int64 v19; // [rsp+88h] [rbp-78h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  char v21[8]; // [rsp+98h] [rbp-68h]
  int v22[2]; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 v24[42]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[40]; // [rsp+200h] [rbp+100h] BYREF

  v18 = a3;
  v23 = a5;
  v7 = 0;
  v17 = 0;
  v8 = *(_WORD *)(a1 + 40) == 2;
  *(_QWORD *)v21 = 0LL;
  if ( v8 )
  {
    v9 = 40;
    *(_QWORD *)v22 = &unk_1C0190308;
    if ( !a2 )
    {
      LODWORD(v20) = 0;
      goto LABEL_4;
    }
    v14 = *(unsigned int ***)(a2 + 16);
    LODWORD(v19) = 3;
    LODWORD(v20) = _byteswap_ulong(**v14);
LABEL_17:
    v15 = *(_QWORD *)(a2 + 8);
    v12 = *(_BYTE *)(a2 + 24);
    *(_QWORD *)v21 = *(_QWORD *)(v15 + 16);
    v16 = *(_QWORD *)(v15 + 40);
    v11 = *(_DWORD *)(v16 + 20);
    v10 = *(_DWORD *)(v16 + 24);
    goto LABEL_5;
  }
  LODWORD(v19) = 11;
  *(_QWORD *)v22 = &unk_1C0190324;
  v9 = 42;
  if ( a2 )
  {
    v20 = **(_QWORD **)(a2 + 16);
    goto LABEL_17;
  }
  v20 = 0LL;
LABEL_4:
  v10 = 0;
  LODWORD(v19) = 0;
  v11 = 0;
  v12 = 0;
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v9) || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    memset(v24, 0, sizeof(v24));
    v24[5] = (__int64)TcpCreateListenerInspectComplete;
    v24[4] = v23;
    v24[3] = (__int64)WfpAlepAuthorizeListenCompletion;
    LOWORD(v24[27]) = v18;
    HIDWORD(v24[1]) = 1;
    v24[2] = a1;
    v24[26] = a2;
    LOBYTE(v24[9]) = 1;
    v7 = WfpAlepAuthorizeOrClassifyListen(
           a1,
           v9,
           v22[0],
           a2,
           (__int64)&v19,
           v18,
           v12,
           v21[0],
           v11,
           v10,
           (__int64)v24,
           0,
           0,
           (__int64)&v17,
           v25);
  }
  if ( v17 )
    v7 = 259;
  if ( !v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x20u);
    if ( !*(_QWORD *)(a1 + 496) )
      WfpAleInsertEndpoint(a1);
  }
  return v7;
}
