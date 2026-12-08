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
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  struct tagTHREADINFO *v13; // rax
  unsigned int v14; // esi
  _QWORD *v15; // rdi
  struct tagWND **v16; // rcx
  _QWORD *i; // [rsp+48h] [rbp-41h]
  _QWORD v18[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+60h] [rbp-29h]
  _QWORD v20[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v21; // [rsp+78h] [rbp-11h]

  v7 = a4;
  v8 = PtiCurrent();
  v20[0] = *((_QWORD *)v8 + 47);
  *((_QWORD *)v8 + 47) = v20;
  v21 = UserDereferenceObject;
  v20[1] = 0LL;
  v9 = PtiCurrent();
  v18[0] = *((_QWORD *)v9 + 47);
  *((_QWORD *)v9 + 47) = v18;
  v19 = UserDereferenceObject;
  v18[1] = 0LL;
  v12 = *(_QWORD **)(W32GetUserSessionState(v18, v10) + 64648);
  for ( i = v12; v12; i = v12 )
  {
    v13 = PtiCurrent();
    if ( v7 || (v14 = 1, v12 == *(_QWORD **)(*((_QWORD *)v13 + 61) + 40LL)) )
    {
      v14 = v7;
    }
    ObfReferenceObject(v12);
    ExchangeW32ThreadLock((__int64)v12, (__int64)v20);
    v15 = (_QWORD *)v12[2];
    if ( v15 )
    {
      do
      {
        ObfReferenceObject(v15);
        ExchangeW32ThreadLock((__int64)v15, (__int64)v18);
        v16 = *(struct tagWND ***)(v15[1] + 24LL);
        if ( v16 )
        {
          xxxBroadcastMessageEx(v16, a1, a2, (ULONG_PTR *)a3, v14, a5, a6, a7);
        }
        v15 = (_QWORD *)v15[4];
      }
      while ( v15 );
      v12 = i;
      v7 = a4;
    }
    v12 = (_QWORD *)v12[1];
  }
  if ( v19 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v18, v11);
    v19 = -1LL;
  }
  if ( v21 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v20, v11);
  }
}
