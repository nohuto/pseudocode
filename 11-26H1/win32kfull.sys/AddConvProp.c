/*
 * XREFs of ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 * Callers:
 *     ?NewConversation@@YAHPEAPEAUtagDDECONV@@0PEAUtagWND@@1@Z
 * Callees:
 *     _GetProp
 *     InternalSetProp
 */

__int64 __fastcall AddConvProp(
        struct tagWND *a1,
        struct tagWND *a2,
        __int64 a3,
        struct tagDDECONV *a4,
        struct tagDDECONV *a5)
{
  int v6; // ebx
  struct tagWND *v7; // rdi
  __int64 UserSessionState; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  char *v24; // [rsp+20h] [rbp-10h] BYREF
  struct tagDDECONV *Prop; // [rsp+28h] [rbp-8h]

  v24 = (char *)a4 + 24;
  v6 = a3;
  v7 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = (struct tagDDECONV *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42520), 1LL, v10);
  HMAssignmentLock((__int64)&v24, 0LL);
  Prop = a1;
  v24 = (char *)a4 + 40;
  HMAssignmentLock((__int64)&v24, 0LL);
  Prop = v7;
  v24 = (char *)a4 + 48;
  HMAssignmentLock((__int64)&v24, 0LL);
  v24 = (char *)a4 + 32;
  Prop = a5;
  HMAssignmentLock((__int64)&v24, 0LL);
  *((_QWORD *)a4 + 8) = 0LL;
  *((_QWORD *)a4 + 7) = 0LL;
  *((_DWORD *)a4 + 20) = v6;
  v15 = W32GetUserSessionState(v12, v11, v13, v14);
  if ( (v6 & 1) == 0 )
  {
    v7 = a1;
  }
  v17 = GetProp((__int64)v7, *(unsigned __int16 *)(v15 + 42524), 1LL, v16);
  if ( v17 )
  {
    ++*(_WORD *)(v17 + 90);
  }
  *((_QWORD *)a4 + 11) = v17;
  HMLockObject((__int64)a4);
  v22 = W32GetUserSessionState(v19, v18, v20, v21);
  InternalSetProp((__int64)a1, *(unsigned __int16 *)(v22 + 42520), (__int64)a4, 1LL);
  return 1LL;
}
