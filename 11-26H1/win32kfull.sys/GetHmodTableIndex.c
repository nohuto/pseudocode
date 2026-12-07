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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  int v6; // edx
  int v7; // ecx
  unsigned __int16 v8; // si
  __int64 v9; // r8
  signed int v10; // edi
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // r14
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rax
  _BYTE v34[48]; // [rsp+30h] [rbp-58h] BYREF

  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v34);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v8 = UserAddAtomToAtomTableEx(*(_QWORD *)(UserSessionState + 42568), a1, 0LL, 2LL);
  if ( v8 )
  {
    v10 = 0;
    v14 = 42580LL;
    if ( *(int *)(W32GetUserSessionState(v7, v6, v9) + 42576) > 0 )
    {
      v15 = 42580LL;
      do
      {
        if ( *(_WORD *)(W32GetUserSessionState(v12, v11, v13) + v15) == v8 )
        {
          break;
        }
        ++v10;
        v15 += 2LL;
      }
      while ( v10 < *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 42576) );
    }
    if ( v10 != *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 42576) )
    {
      v19 = W32GetUserSessionState(v17, v16, v18);
      UserDeleteAtomFromAtomTable(*(_QWORD *)(v19 + 42568), v8);
LABEL_8:
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v34);
      return (unsigned int)v10;
    }
    v10 = 0;
    if ( *(int *)(W32GetUserSessionState(v17, v16, v18) + 42576) > 0 )
    {
      do
      {
        if ( !*(_WORD *)(W32GetUserSessionState(v22, v21, v23) + v14) )
        {
          break;
        }
        ++v10;
        v14 += 2LL;
      }
      while ( v10 < *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 42576) );
    }
    if ( v10 != *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 42576) )
    {
LABEL_13:
      *(_WORD *)(W32GetUserSessionState(v25, v24, v26) + 2LL * v10 + 42580) = v8;
      *(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 4LL * v10 + 42644) = 0;
      *(_DWORD *)(W32GetUserSessionState(v31, v30, v32) + 4LL * v10 + 42772) = 0;
      goto LABEL_8;
    }
    v33 = W32GetUserSessionState(v25, v24, v26);
    if ( v10 != 32 )
    {
      ++*(_DWORD *)(v33 + 42576);
      goto LABEL_13;
    }
    UserDeleteAtomFromAtomTable(*(_QWORD *)(v33 + 42568), v8);
    UserSetLastError(8);
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v34);
  return 0xFFFFFFFFLL;
}
