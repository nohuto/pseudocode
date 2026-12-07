/*
 * XREFs of InputHapticsTrigger
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset
 *     SendMessageTo
 */

__int64 __fastcall InputHapticsTrigger(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  struct tagTHREADINFO *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 result; // rax
  bool v14; // zf
  _QWORD v15[20]; // [rsp+20h] [rbp-49h] BYREF

  memset((char *)v15 + 4, 0, 0x9CuLL);
  LODWORD(v15[0]) = a1;
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = *(_OWORD *)(UserSessionState + 19728);
  *(_OWORD *)&v15[13] = *(_OWORD *)(UserSessionState + 19712);
  v6 = *(_OWORD *)(UserSessionState + 19744);
  *(_OWORD *)&v15[15] = v5;
  *(_QWORD *)&v5 = *(_QWORD *)(UserSessionState + 19760);
  *(_OWORD *)&v15[17] = v6;
  v15[19] = v5;
  v7 = PtiCurrent();
  v8 = *(_OWORD *)((char *)v7 + 1400);
  v9 = *(_OWORD *)((char *)v7 + 1432);
  *(_OWORD *)&v15[1] = *(_OWORD *)((char *)v7 + 1384);
  v10 = *(_OWORD *)((char *)v7 + 1416);
  *(_OWORD *)&v15[3] = v8;
  v11 = *(_OWORD *)((char *)v7 + 1464);
  *(_OWORD *)&v15[5] = v10;
  v12 = *(_OWORD *)((char *)v7 + 1448);
  result = *((unsigned int *)v7 + 360);
  *(_OWORD *)&v15[7] = v9;
  *(_OWORD *)&v15[9] = v12;
  *(_OWORD *)&v15[11] = v11;
  if ( (_DWORD)result == 2 )
  {
    v14 = LODWORD(v15[18]) == 0;
  }
  else if ( (_DWORD)result == 8 )
  {
    if ( !LODWORD(v15[13]) )
    {
      return result;
    }
    v14 = HIDWORD(v15[13]) == 0;
  }
  else
  {
    result = (unsigned int)(result - 16);
    if ( (result & 0xFFFFFFFD) != 0 )
    {
      return result;
    }
    v14 = LODWORD(v15[16]) == 0;
  }
  if ( !v14 )
  {
    return SendMessageTo(22LL, v15, 160LL);
  }
  return result;
}
