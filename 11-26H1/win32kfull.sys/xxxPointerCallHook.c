/*
 * XREFs of xxxPointerCallHook
 * Callers:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 * Callees:
 *     ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 *     ?PointerMsgIdFromHookCall@@YA_KPEAUtagTHREADINFO@@I_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkFirstValid
 *     PrepareSentPointerMessageForClient
 */

__int64 __fastcall xxxPointerCallHook(unsigned int a1, __int64 a2, __int128 *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  struct tagTHREADINFO *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 UserSessionState; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 Valid; // rax
  __int64 v18; // rdx
  __int64 *v19; // r8
  void **v20; // rdx
  unsigned int *v21; // rcx
  int v22; // [rsp+30h] [rbp-58h] BYREF
  __int128 v23; // [rsp+38h] [rbp-50h] BYREF
  __int128 v24; // [rsp+48h] [rbp-40h]
  __int128 v25; // [rsp+58h] [rbp-30h]

  v4 = 0;
  v23 = 0LL;
  v22 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v9 = PtiCurrent();
  v12 = PointerMsgIdFromHookCall(v9, a4, (unsigned int *)a3);
  if ( !v12 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10);
  if ( (unsigned int)CTouchProcessor::IsPointerMsgRedirected(*(_QWORD *)(UserSessionState + 3248), v12, (__int64)&v22) )
  {
    if ( !v22 )
    {
      return 0LL;
    }
  }
  if ( a4 != 3 )
  {
    if ( a4 == 4 )
    {
      v20 = (void **)a3 + 1;
      v19 = (__int64 *)a3;
      v21 = (unsigned int *)(a3 + 1);
    }
    else
    {
      if ( a4 != 12 )
      {
        return v4;
      }
      v19 = (__int64 *)a3 + 1;
      v20 = (void **)(a3 + 1);
      v21 = (unsigned int *)a3 + 6;
    }
    if ( !(unsigned int)PrepareSentPointerMessageForClient(v21, v20, v19, 1) )
    {
      return v4;
    }
    goto LABEL_8;
  }
  if ( (unsigned int)MakeThreadPointerHookData((struct _LIST_ENTRY *)((char *)v9 + 1208), *((unsigned __int16 *)a3 + 8)) )
  {
    v15 = a3[1];
    v23 = *a3;
    v16 = a3[2];
    a3 = &v23;
    v24 = v15;
    v25 = v16;
LABEL_8:
    Valid = PhkFirstValid((__int64)v9, a4);
    v4 = xxxCallHook2(Valid, a1, a2, (__int64)a3, 1);
    RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)v9 + 1208), v18);
  }
  return v4;
}
