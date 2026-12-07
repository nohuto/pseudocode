/*
 * XREFs of EditionxxxComputeInputSinkInfo
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall EditionxxxComputeInputSinkInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h]
  __int128 v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+60h] [rbp-A0h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h]
  _BYTE v29[112]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[112]; // [rsp+110h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (unsigned __int8)IsInputThread() )
  {
    memset_0(&v22, 0, 0x50uLL);
    memset_0(v30, 0, sizeof(v30));
    LODWORD(v22) = *(_DWORD *)(UserSessionState + 20140);
    *(_QWORD *)((char *)&v23 + 4) = *(_QWORD *)(UserSessionState + 20132);
    *(_QWORD *)((char *)&v26 + 4) = 0xFFFFFFFE00000000uLL;
    *(_QWORD *)&v25 = 0LL;
    DWORD2(v25) = 0;
    LODWORD(v26) = 0;
    HIDWORD(v26) = 0;
    DCompHitTest((__int64)v29, (__int64)&v22, (__int64)v30);
  }
  if ( !*(_DWORD *)(UserSessionState + 20144) )
  {
    memset_0(&v22, 0, 0x70uLL);
    v9 = v23;
    *(_OWORD *)(UserSessionState + 20128) = v22;
    v10 = v24;
    *(_OWORD *)(UserSessionState + 20144) = v9;
    v11 = v25;
    *(_OWORD *)(UserSessionState + 20160) = v10;
    v12 = v26;
    *(_OWORD *)(UserSessionState + 20176) = v11;
    v13 = v27;
    *(_OWORD *)(UserSessionState + 20192) = v12;
    v14 = v28;
    *(_OWORD *)(UserSessionState + 20208) = v13;
    *(_OWORD *)(UserSessionState + 20224) = v14;
  }
  v15 = W32GetUserSessionState(v6, v5, v7, v8);
  if ( *(_BYTE *)(v15 + 19980) )
  {
    v20 = W32GetUserSessionState(v17, v16, v18, v19);
    LODWORD(v15) = KeSetEvent(*(PRKEVENT *)(v20 + 19992), 1, 0);
  }
  return v15;
}
