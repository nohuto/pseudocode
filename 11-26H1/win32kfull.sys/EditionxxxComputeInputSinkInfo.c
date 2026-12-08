/*
 * XREFs of EditionxxxComputeInputSinkInfo
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall EditionxxxComputeInputSinkInfo(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h]
  __int128 v18; // [rsp+50h] [rbp-B0h]
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int128 v22; // [rsp+90h] [rbp-70h]
  _BYTE v23[112]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[112]; // [rsp+110h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (unsigned __int8)IsInputThread() )
  {
    memset_0(&v16, 0, 0x50uLL);
    memset_0(v24, 0, sizeof(v24));
    LODWORD(v16) = *(_DWORD *)(UserSessionState + 20140);
    *(_QWORD *)((char *)&v17 + 4) = *(_QWORD *)(UserSessionState + 20132);
    *(_QWORD *)((char *)&v20 + 4) = 0xFFFFFFFE00000000uLL;
    *(_QWORD *)&v19 = 0LL;
    DWORD2(v19) = 0;
    LODWORD(v20) = 0;
    HIDWORD(v20) = 0;
    DCompHitTest((__int64)v23, (__int64)&v16, (__int64)v24);
  }
  if ( !*(_DWORD *)(UserSessionState + 20144) )
  {
    memset_0(&v16, 0, 0x70uLL);
    v5 = v17;
    *(_OWORD *)(UserSessionState + 20128) = v16;
    v6 = v18;
    *(_OWORD *)(UserSessionState + 20144) = v5;
    v7 = v19;
    *(_OWORD *)(UserSessionState + 20160) = v6;
    v8 = v20;
    *(_OWORD *)(UserSessionState + 20176) = v7;
    v9 = v21;
    *(_OWORD *)(UserSessionState + 20192) = v8;
    v10 = v22;
    *(_OWORD *)(UserSessionState + 20208) = v9;
    *(_OWORD *)(UserSessionState + 20224) = v10;
  }
  v11 = W32GetUserSessionState(v4, v3);
  if ( *(_BYTE *)(v11 + 19980) )
  {
    v14 = W32GetUserSessionState(v13, v12);
    LODWORD(v11) = KeSetEvent(*(PRKEVENT *)(v14 + 19992), 1, 0);
  }
  return v11;
}
