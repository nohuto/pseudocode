/*
 * XREFs of xxxSendMessageBSM
 * Callers:
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     xxxWrapSendMessageBSM
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingBroadcastSystemMessage@@YAXPEBUtagWND@@I_KKK@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ExchangeW32ThreadLock
 *     PopAndFreeW32ThreadLock
 */

__int64 __fastcall xxxSendMessageBSM(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagBROADCASTSYSTEMMSGPARAMS *a5,
        int a6)
{
  unsigned int v10; // r14d
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  _QWORD *i; // rdi
  _QWORD v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h]
  _QWORD v22[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h]

  v10 = 0;
  TraceLoggingBroadcastSystemMessage(a1, a2, a3, *(_DWORD *)a5, *((_DWORD *)a5 + 1));
  if ( (*(_DWORD *)a5 & 0x10) == 0 )
  {
    return (unsigned int)xxxSendBSMtoDesktop((struct tagWND **)a1, a2, a3, a4, a5, a6);
  }
  v11 = PtiCurrent();
  v22[0] = *((_QWORD *)v11 + 47);
  *((_QWORD *)v11 + 47) = v22;
  v23 = UserDereferenceObject;
  v22[1] = 0LL;
  v12 = PtiCurrent();
  v20[0] = *((_QWORD *)v12 + 47);
  *((_QWORD *)v12 + 47) = v20;
  v21 = UserDereferenceObject;
  v20[1] = 0LL;
  v17 = *(_QWORD **)(W32GetUserSessionState(v12, v13, v14, v15) + 64648);
LABEL_3:
  if ( !v17 )
  {
    if ( v21 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)v20, v16);
      v21 = -1LL;
    }
    if ( v23 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)v22, v16);
    }
    return v10;
  }
  ObfReferenceObject(v17);
  ExchangeW32ThreadLock((__int64)v17, (__int64)v22);
  for ( i = (_QWORD *)v17[2]; ; i = (_QWORD *)i[4] )
  {
    if ( !i )
    {
      v17 = (_QWORD *)v17[1];
      goto LABEL_3;
    }
    ObfReferenceObject(i);
    ExchangeW32ThreadLock((__int64)i, (__int64)v20);
    v10 = xxxSendBSMtoDesktop(*(struct tagWND ***)(i[1] + 24LL), a2, a3, a4, a5, a6);
    if ( !v10 && (*((_DWORD *)a5 + 1) & 1) != 0 )
    {
      break;
    }
  }
  if ( v21 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v20, v16);
    v21 = -1LL;
  }
  if ( v23 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v22, v16);
  }
  return 0LL;
}
