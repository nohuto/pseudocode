/*
 * XREFs of ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     ValidateDelegatePointerList
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall PointerDelegateGetClient(__int64 a1, __int64 a2, struct tagDELEGATEPOINTERMAP *a3)
{
  unsigned int v4; // r14d
  unsigned __int16 v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  __int128 v8; // xmm1
  __int64 result; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // [rsp+20h] [rbp-59h]
  _OWORD v16[5]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v17; // [rsp+80h] [rbp+7h]
  __int128 v18; // [rsp+90h] [rbp+17h]

  v4 = a2;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  LODWORD(v15) = 0;
  CTouchProcessor::DelegateCapture(*(_QWORD *)(UserSessionState + 3248), (__int64)v16, v5, v4, v15);
  if ( HIDWORD(v17) != 2 )
  {
    return 0LL;
  }
  v7 = v17;
  if ( !(_QWORD)v17 || *(struct tagTHREADINFO **)(v7 + 16) == PtiCurrent() )
  {
    return 0LL;
  }
  *(_WORD *)a3 = v5;
  *((_DWORD *)a3 + 1) = v4;
  memset_0(v16, 0, 0x70uLL);
  v8 = v16[1];
  LODWORD(v16[0]) = 4;
  result = 1LL;
  *(_QWORD *)&v17 = v7;
  HIDWORD(v17) = 2;
  *(_OWORD *)((char *)a3 + 8) = v16[0];
  *((_DWORD *)a3 + 30) = 1;
  v10 = v16[2];
  *(_OWORD *)((char *)a3 + 24) = v8;
  v11 = v16[3];
  *(_OWORD *)((char *)a3 + 40) = v10;
  v12 = v16[4];
  *(_OWORD *)((char *)a3 + 56) = v11;
  v13 = v17;
  *(_OWORD *)((char *)a3 + 72) = v12;
  v14 = v18;
  *(_OWORD *)((char *)a3 + 88) = v13;
  *(_OWORD *)((char *)a3 + 104) = v14;
  return result;
}
