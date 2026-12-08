/*
 * XREFs of PrepareSentPointerMessageForClient
 * Callers:
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     xxxPointerCallHook
 * Callees:
 *     ?MakePointerMessageWorker@@YAHPEBUtagPOINTER_INFO@@UtagPOINT@@HHHIPEAXPEA_KPEA_JPEAGPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     memset_0
 */

__int64 __fastcall PrepareSentPointerMessageForClient(unsigned int *a1, void **a2, __int64 *a3, int a4)
{
  __int64 v4; // r14
  void *v5; // rbx
  unsigned int v7; // edi
  __int64 UserSessionState; // rax
  const struct tagPOINTER_INFO *PointerMessage; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  char *v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 result; // rax
  __int64 v21; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+74h] [rbp-8Ch] BYREF
  int v25; // [rsp+78h] [rbp-88h] BYREF
  struct tagPOINT v26; // [rsp+80h] [rbp-80h] BYREF
  HWND v27; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v30[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v31; // [rsp+F0h] [rbp-10h]
  __int128 v32; // [rsp+100h] [rbp+0h]
  _OWORD v33[10]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v34; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v35; // [rsp+1C8h] [rbp+C8h] BYREF
  int v36; // [rsp+1D0h] [rbp+D0h] BYREF

  v4 = *a3;
  v5 = *a2;
  v7 = *a1;
  v28 = 0LL;
  v29 = 0LL;
  v34 = 0;
  v35 = 0;
  v25 = 0;
  v27 = 0LL;
  v26 = 0LL;
  v24 = 0;
  v23 = 0;
  v36 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  PointerMessage = (const struct tagPOINTER_INFO *)CTouchProcessor::PrepareMakePointerMessage(
                                                     *(_QWORD *)(UserSessionState + 3248),
                                                     v4,
                                                     (__int64)&v26,
                                                     (__int64)&v24,
                                                     (__int64)&v23,
                                                     (__int64)&v36);
  if ( !(unsigned int)MakePointerMessageWorker(
                        PointerMessage,
                        v26,
                        v24,
                        v23,
                        v36,
                        v7,
                        v5,
                        &v28,
                        &v29,
                        &v34,
                        &v35,
                        &v25,
                        &v27) )
  {
    return 0LL;
  }
  v13 = HMValidateHandleNoSecure((int)v27, 1);
  memset_0(v30, 0, 0x70uLL);
  if ( v13 )
  {
    LODWORD(v30[0]) = 4;
    *(_QWORD *)&v31 = v13;
    HIDWORD(v31) = 2;
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 3248);
  v33[0] = v30[0];
  v33[1] = v30[1];
  v33[2] = v30[2];
  v33[3] = v30[3];
  v33[4] = v30[4];
  v33[5] = v31;
  v33[6] = v32;
  v17 = (char *)PtiCurrent() + 1208;
  if ( a4 )
  {
    LODWORD(v21) = v7;
    v18 = CTouchProcessor::AddThreadPointerHookData(v16, (__int64)v17, v34, v35, v4, v21, (__int64)v33);
  }
  else
  {
    LODWORD(v22) = 0;
    LODWORD(v21) = v7;
    v18 = CTouchProcessor::AddThreadPointerData(v16, (__int64)v17, v34, v35, v4, v21, (__int64)v33, (__int64)v22);
  }
  if ( !v18 )
  {
    return 0LL;
  }
  v19 = v28;
  result = 1LL;
  *a1 = v7;
  *a2 = (void *)v19;
  *a3 = v29;
  return result;
}
