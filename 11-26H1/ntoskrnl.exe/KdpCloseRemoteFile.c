/*
 * XREFs of KdpCloseRemoteFile
 * Callers:
 *     KdpPullRemoteFile
 * Callees:
 *     __security_check_cookie
 *     KdEnterDebugger
 *     KdExitDebugger
 *     memset_0
 */

__int64 __fastcall KdpCloseRemoteFile(int a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  bool v4; // di
  int v5; // eax
  int v6; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-51h] BYREF
  __int128 v8; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v9[8]; // [rsp+60h] [rbp-29h] BYREF

  v1 = (unsigned int)(a1 - 1);
  memset_0(v9, 0, sizeof(v9));
  if ( (unsigned int)v1 >= 0x10 )
  {
    return 3221225485LL;
  }
  v4 = KdEnterDebugger(0LL, 0LL);
  if ( KdpRemoteFiles[v1] )
  {
    while ( 1 )
    {
      v9[1] = KdpRemoteFiles[v1];
      v7[0] = 4194368LL;
      v6 = 0;
      v9[0] = 13363LL;
      v7[1] = v9;
      v8 = 0LL;
      KdSendPacket(11LL, (__int64)v7, 0LL, (__int64)&KdpContext);
      if ( (_BYTE)KdDebuggerNotPresent )
      {
        break;
      }
      WORD1(v8) = 12288;
      *((_QWORD *)&v8 + 1) = &KdpMessageBuffer;
      if ( !(unsigned int)KdReceivePacket(11LL, (__int64)v7, (__int64)&v8, (__int64)&v6, (__int64)&KdpContext) )
      {
        v5 = HIDWORD(v9[0]);
        goto LABEL_9;
      }
    }
    v5 = -1073740972;
    HIDWORD(v9[0]) = -1073740972;
LABEL_9:
    if ( v5 >= 0 )
    {
      KdpRemoteFiles[v1] = 0LL;
    }
  }
  else
  {
    HIDWORD(v9[0]) = -1073741811;
  }
  LOBYTE(v3) = v4;
  KdExitDebugger(v3);
  return HIDWORD(v9[0]);
}
