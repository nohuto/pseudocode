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
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 UserSessionState; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 Valid; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 *v27; // r8
  void **v28; // rdx
  unsigned int *v29; // rcx
  int v30; // [rsp+30h] [rbp-58h] BYREF
  __int128 v31; // [rsp+38h] [rbp-50h] BYREF
  __int128 v32; // [rsp+48h] [rbp-40h]
  __int128 v33; // [rsp+58h] [rbp-30h]

  v4 = 0;
  v31 = 0LL;
  v30 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v9 = PtiCurrent();
  v14 = PointerMsgIdFromHookCall(v9, a4, (unsigned int *)a3);
  if ( !v14 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
  if ( (unsigned int)CTouchProcessor::IsPointerMsgRedirected(*(_QWORD *)(UserSessionState + 3248), v14, (__int64)&v30) )
  {
    if ( !v30 )
    {
      return 0LL;
    }
  }
  if ( a4 != 3 )
  {
    if ( a4 == 4 )
    {
      v28 = (void **)a3 + 1;
      v27 = (__int64 *)a3;
      v29 = (unsigned int *)(a3 + 1);
    }
    else
    {
      if ( a4 != 12 )
      {
        return v4;
      }
      v27 = (__int64 *)a3 + 1;
      v28 = (void **)(a3 + 1);
      v29 = (unsigned int *)a3 + 6;
    }
    if ( !(unsigned int)PrepareSentPointerMessageForClient(v29, v28, v27, 1LL) )
    {
      return v4;
    }
    goto LABEL_8;
  }
  if ( (unsigned int)MakeThreadPointerHookData(
                       (struct _LIST_ENTRY *)((char *)v9 + 1208),
                       *((unsigned __int16 *)a3 + 8),
                       v16,
                       v17) )
  {
    v21 = a3[1];
    v31 = *a3;
    v22 = a3[2];
    a3 = &v31;
    v32 = v21;
    v33 = v22;
LABEL_8:
    Valid = PhkFirstValid((__int64)v9, a4, v19, v20);
    v4 = xxxCallHook2(Valid, a1, a2, (__int64)a3, 1u);
    RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)v9 + 1208), v24, v25, v26);
  }
  return v4;
}
