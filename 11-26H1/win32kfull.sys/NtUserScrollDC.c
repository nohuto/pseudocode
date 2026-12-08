/*
 * XREFs of NtUserScrollDC
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     _ScrollDC
 *     SetLastNtError
 */

_BOOL8 __fastcall NtUserScrollDC(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        volatile void *a4,
        volatile void *a5,
        HRGN a6,
        __int64 a7)
{
  struct tagRECT *v11; // rdi
  struct tagRECT *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  BOOL v16; // edi
  struct tagRECT v18; // [rsp+60h] [rbp-98h] BYREF
  __int128 *v19; // [rsp+70h] [rbp-88h]
  __int128 *v20; // [rsp+78h] [rbp-80h]
  __int128 v21; // [rsp+80h] [rbp-78h] BYREF
  __int128 v22; // [rsp+90h] [rbp-68h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-58h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v18.left, 1LL);
  if ( a4 )
  {
    v21 = *UmpDetail::ReadFromUser<tagRECT>(&v18, a4);
    v11 = (struct tagRECT *)&v21;
    v19 = &v21;
  }
  if ( a5 )
  {
    v22 = *UmpDetail::ReadFromUser<tagRECT>(&v18, a5);
    v12 = (struct tagRECT *)&v22;
    v20 = &v22;
  }
  v13 = a7;
  v16 = ScrollDC(a1, a2, a3, v11, v12, a6, (struct tagRECT *)((unsigned __int64)&v23 & -(__int64)(a7 != 0)));
  if ( v13 )
  {
    UserModePointer<tagRECT>::Write<tagRECT>((volatile void **)&a7, &v23);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v16;
}
