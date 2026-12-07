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

__int64 __fastcall PrepareSentPointerMessageForClient(unsigned int *a1, void **a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // r14
  void *v5; // rbx
  int v6; // esi
  unsigned int v7; // edi
  __int64 UserSessionState; // rax
  const struct tagPOINTER_INFO *PointerMessage; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  char *v19; // rdx
  int v20; // eax
  unsigned __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v24; // [rsp+38h] [rbp-C8h]
  int v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+74h] [rbp-8Ch] BYREF
  int v27; // [rsp+78h] [rbp-88h] BYREF
  struct tagPOINT v28; // [rsp+80h] [rbp-80h] BYREF
  HWND v29; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v30; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v32[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v33; // [rsp+F0h] [rbp-10h]
  __int128 v34; // [rsp+100h] [rbp+0h]
  _OWORD v35[10]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v36; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v37; // [rsp+1C8h] [rbp+C8h] BYREF
  int v38; // [rsp+1D0h] [rbp+D0h] BYREF

  v4 = *a3;
  v5 = *a2;
  v6 = a4;
  v7 = *a1;
  v30 = 0LL;
  v31 = 0LL;
  v36 = 0;
  v37 = 0;
  v27 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v26 = 0;
  v25 = 0;
  v38 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  PointerMessage = (const struct tagPOINTER_INFO *)CTouchProcessor::PrepareMakePointerMessage(
                                                     *(_QWORD *)(UserSessionState + 3248),
                                                     v4,
                                                     (__int64)&v28,
                                                     (__int64)&v26,
                                                     (__int64)&v25,
                                                     (__int64)&v38);
  if ( !(unsigned int)MakePointerMessageWorker(
                        PointerMessage,
                        v28,
                        v26,
                        v25,
                        v38,
                        v7,
                        v5,
                        &v30,
                        &v31,
                        &v36,
                        &v37,
                        &v27,
                        &v29) )
  {
    return 0LL;
  }
  v13 = HMValidateHandleNoSecure((int)v29, 1);
  memset_0(v32, 0, 0x70uLL);
  if ( v13 )
  {
    LODWORD(v32[0]) = 4;
    *(_QWORD *)&v33 = v13;
    HIDWORD(v33) = 2;
  }
  v18 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 3248);
  v35[0] = v32[0];
  v35[1] = v32[1];
  v35[2] = v32[2];
  v35[3] = v32[3];
  v35[4] = v32[4];
  v35[5] = v33;
  v35[6] = v34;
  v19 = (char *)PtiCurrent() + 1208;
  if ( v6 )
  {
    LODWORD(v23) = v7;
    v20 = CTouchProcessor::AddThreadPointerHookData(v18, (__int64)v19, v36, v37, v4, v23, (__int64)v35);
  }
  else
  {
    LODWORD(v24) = 0;
    LODWORD(v23) = v7;
    v20 = CTouchProcessor::AddThreadPointerData(v18, (__int64)v19, v36, v37, v4, v23, (__int64)v35, (__int64)v24);
  }
  if ( !v20 )
  {
    return 0LL;
  }
  v21 = v30;
  result = 1LL;
  *a1 = v7;
  *a2 = (void *)v21;
  *a3 = v31;
  return result;
}
