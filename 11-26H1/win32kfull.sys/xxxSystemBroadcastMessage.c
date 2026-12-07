/*
 * XREFs of ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 * Callers:
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxBroadcastMessageEx
 *     xxxSendNotifyMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ExchangeW32ThreadLock
 *     PopAndFreeW32ThreadLock
 *     xxxBroadcastMessageEx
 */

void __fastcall xxxSystemBroadcastMessage(
        unsigned int a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        union tagBROADCASTMSG *a5,
        int a6,
        unsigned int a7)
{
  unsigned int v7; // r14d
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  struct tagTHREADINFO *v15; // rax
  unsigned int v16; // esi
  _QWORD *v17; // rdi
  struct tagWND *v18; // rcx
  _QWORD *i; // [rsp+48h] [rbp-41h]
  _QWORD v20[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  _QWORD v22[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v23; // [rsp+78h] [rbp-11h]

  v7 = a4;
  v8 = PtiCurrent();
  v22[0] = *((_QWORD *)v8 + 47);
  *((_QWORD *)v8 + 47) = v22;
  v23 = UserDereferenceObject;
  v22[1] = 0LL;
  v9 = PtiCurrent();
  v20[0] = *((_QWORD *)v9 + 47);
  *((_QWORD *)v9 + 47) = v20;
  v21 = UserDereferenceObject;
  v20[1] = 0LL;
  v14 = *(_QWORD **)(W32GetUserSessionState(v20, v10, v11, v12) + 64648);
  for ( i = v14; v14; i = v14 )
  {
    v15 = PtiCurrent();
    if ( v7 || (v16 = 1, v14 == *(_QWORD **)(*((_QWORD *)v15 + 61) + 40LL)) )
    {
      v16 = v7;
    }
    ObfReferenceObject(v14);
    ExchangeW32ThreadLock((__int64)v14, (__int64)v22);
    v17 = (_QWORD *)v14[2];
    if ( v17 )
    {
      do
      {
        ObfReferenceObject(v17);
        ExchangeW32ThreadLock((__int64)v17, (__int64)v20);
        v18 = *(struct tagWND **)(v17[1] + 24LL);
        if ( v18 )
        {
          xxxBroadcastMessageEx(v18, a1, a2, v16, (__int64)a5, a6, a7);
        }
        v17 = (_QWORD *)v17[4];
      }
      while ( v17 );
      v14 = i;
      v7 = a4;
    }
    v14 = (_QWORD *)v14[1];
  }
  if ( v21 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v20, v13);
    v21 = -1LL;
  }
  if ( v23 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v22, v13);
  }
}
