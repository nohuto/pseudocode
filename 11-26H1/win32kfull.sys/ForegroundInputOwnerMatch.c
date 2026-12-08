/*
 * XREFs of ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     NtUserOpenClipboard
 *     NtUserSetClipboardData
 * Callees:
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 */

__int64 __fastcall ForegroundInputOwnerMatch(const struct tagTHREADINFO *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 UserSessionState; // rax

  v2 = a2;
  v6 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) + 120LL) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20056) + 120LL) + 456LL);
  }
  else
  {
    v7 = 0LL;
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20056);
  if ( *(_QWORD *)(v9 + 112) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20056) + 112LL) + 456LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *((_QWORD *)a1 + 57);
  if ( v7 != v11 && v10 != v11 )
  {
    if ( !v2 )
    {
      return 0LL;
    }
    v12 = v11 + 304;
    v13 = (v11 + 304) & -(__int64)(v11 != 0);
    if ( !*(_DWORD *)(v13 + 4) )
    {
      return 0LL;
    }
    v14 = -v11;
    v15 = v12 & -(__int64)(v14 != 0);
    UserSessionState = W32GetUserSessionState(v13, v14);
    if ( !UIPrivilegeIsolation::IsSameAppContainer(*(_QWORD *)(UserSessionState + 20056), v15, 0)
      && (!v7
       || !UIPrivilegeIsolation::IsSameAppContainer(
             v7 + 304,
             (*((_QWORD *)a1 + 57) + 304LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a1 + 57) >> 64),
             0)) )
    {
      if ( v10 )
      {
        LOBYTE(v6) = UIPrivilegeIsolation::IsSameAppContainer(
                       v10 + 304,
                       (*((_QWORD *)a1 + 57) + 304LL) & -(__int64)(*((_QWORD *)a1 + 57) != 0LL),
                       0);
        return v6;
      }
      return 0LL;
    }
  }
  return 1LL;
}
