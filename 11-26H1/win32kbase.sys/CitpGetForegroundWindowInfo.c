/*
 * XREFs of ?CitpGetForegroundWindowInfo@@YAHPEAU_CIT_WINDOW_INFO@@PEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CitpGetForegroundWindowInfo(
        struct _CIT_WINDOW_INFO *a1,
        struct tagPROCESSINFO *a2,
        struct tagWND *a3)
{
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  void (__fastcall *v22)(struct tagWND *, struct _CIT_WINDOW_INFO *); // rax

  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 1776LL);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v6() < 0 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 20072) )
    {
      return 0LL;
    }
    v14 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20072);
    if ( *(struct tagPROCESSINFO **)(v14 + 456) != a2 )
    {
      return 0LL;
    }
    v17 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 20072);
    if ( !*(_QWORD *)(v17 + 464) )
    {
      return 0LL;
    }
    v20 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 20072);
    if ( !*(_QWORD *)(*(_QWORD *)(v20 + 464) + 144LL) )
    {
      return 0LL;
    }
    v8 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 20072);
    a3 = *(struct tagWND **)(*(_QWORD *)(v8 + 464) + 144LL);
    if ( !a3 )
    {
      return 0LL;
    }
  }
  v22 = *(void (__fastcall **)(struct tagWND *, struct _CIT_WINDOW_INFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8)
                                                                                      + 48)
                                                                          + 1784LL);
  if ( v22 )
  {
    v22(a3, a1);
  }
  return 1LL;
}
