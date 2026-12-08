/*
 * XREFs of GetHmodTableIndex
 * Callers:
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     _SetWinEventHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall GetHmodTableIndex(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7; // si
  signed int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  _BYTE v26[48]; // [rsp+30h] [rbp-58h] BYREF

  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v26);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v7 = UserAddAtomToAtomTableEx(*(_QWORD *)(UserSessionState + 42568), a1, 0LL, 2LL);
  if ( v7 )
  {
    v8 = 0;
    v11 = 42580LL;
    if ( *(int *)(W32GetUserSessionState(v6, v5) + 42576) > 0 )
    {
      v12 = 42580LL;
      do
      {
        if ( *(_WORD *)(W32GetUserSessionState(v10, v9) + v12) == v7 )
        {
          break;
        }
        ++v8;
        v12 += 2LL;
      }
      while ( v8 < *(_DWORD *)(W32GetUserSessionState(v10, v9) + 42576) );
    }
    if ( v8 != *(_DWORD *)(W32GetUserSessionState(v10, v9) + 42576) )
    {
      v15 = W32GetUserSessionState(v14, v13);
      UserDeleteAtomFromAtomTable(*(_QWORD *)(v15 + 42568), v7);
LABEL_8:
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v26);
      return (unsigned int)v8;
    }
    v8 = 0;
    if ( *(int *)(W32GetUserSessionState(v14, v13) + 42576) > 0 )
    {
      do
      {
        if ( !*(_WORD *)(W32GetUserSessionState(v18, v17) + v11) )
        {
          break;
        }
        ++v8;
        v11 += 2LL;
      }
      while ( v8 < *(_DWORD *)(W32GetUserSessionState(v18, v17) + 42576) );
    }
    if ( v8 != *(_DWORD *)(W32GetUserSessionState(v18, v17) + 42576) )
    {
LABEL_13:
      *(_WORD *)(W32GetUserSessionState(v20, v19) + 2LL * v8 + 42580) = v7;
      *(_DWORD *)(W32GetUserSessionState(v22, v21) + 4LL * v8 + 42644) = 0;
      *(_DWORD *)(W32GetUserSessionState(v24, v23) + 4LL * v8 + 42772) = 0;
      goto LABEL_8;
    }
    v25 = W32GetUserSessionState(v20, v19);
    if ( v8 != 32 )
    {
      ++*(_DWORD *)(v25 + 42576);
      goto LABEL_13;
    }
    UserDeleteAtomFromAtomTable(*(_QWORD *)(v25 + 42568), v7);
    UserSetLastError(8);
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v26);
  return 0xFFFFFFFFLL;
}
