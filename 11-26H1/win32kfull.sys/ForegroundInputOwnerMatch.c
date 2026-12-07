/*
 * XREFs of ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     NtUserOpenClipboard
 *     NtUserSetClipboardData
 * Callees:
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 */

__int64 __fastcall ForegroundInputOwnerMatch(const struct tagTHREADINFO *a1, int a2, __int64 a3)
{
  unsigned int v5; // edi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rbp
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 UserSessionState; // rax

  v5 = 0;
  v8 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 20056);
  if ( *(_QWORD *)(v8 + 120) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056);
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 120) + 456LL);
  }
  else
  {
    v9 = 0LL;
  }
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056);
  if ( *(_QWORD *)(v11 + 112) )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20056) + 112LL) + 456LL);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *((_QWORD *)a1 + 57);
  if ( v9 != v14 && v13 != v14 )
  {
    if ( !a2 )
    {
      return 0LL;
    }
    v15 = v14 + 304;
    v16 = (v14 + 304) & -(__int64)(v14 != 0);
    if ( !*(_DWORD *)(v16 + 4) )
    {
      return 0LL;
    }
    v17 = -v14;
    v18 = v15 & -(__int64)(v17 != 0);
    UserSessionState = W32GetUserSessionState(v16, v17, v15);
    if ( !UIPrivilegeIsolation::IsSameAppContainer(*(_QWORD *)(UserSessionState + 20056), v18, 0)
      && (!v9
       || !UIPrivilegeIsolation::IsSameAppContainer(
             v9 + 304,
             (*((_QWORD *)a1 + 57) + 304LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a1 + 57) >> 64),
             0)) )
    {
      if ( v13 )
      {
        LOBYTE(v5) = UIPrivilegeIsolation::IsSameAppContainer(
                       v13 + 304,
                       (*((_QWORD *)a1 + 57) + 304LL) & -(__int64)(*((_QWORD *)a1 + 57) != 0LL),
                       0);
        return v5;
      }
      return 0LL;
    }
  }
  return 1LL;
}
