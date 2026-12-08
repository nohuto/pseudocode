/*
 * XREFs of ?CheckForRemovedStartupApp@StartupRegKeyNotification@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@QEAU21@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     __security_check_cookie
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::__lambda_e0fc230b5df638d294ba5ef8eb0e0e25_
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::_lambda_e0fc230b5df638d294ba5ef8eb0e0e25_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_032a8bd396c28e7ab4e3f391468d9080__&_
 */

// Hidden C++ exception states: #wind=3
void __fastcall StartupRegKeyNotification::CheckForRemovedStartupApp(StartupRegKeyNotification *this)
{
  unsigned __int32 v2; // eax
  LPWSTR *v3; // rax
  DWORD v4; // ebx
  _QWORD *v5; // rax
  WCHAR *v6; // r8
  LPWSTR *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // r8
  int v11; // eax
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rbx
  unsigned int lpcSubKeys; // [rsp+28h] [rbp-49h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-9h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-5h] BYREF
  BYTE Data[4]; // [rsp+70h] [rbp-1h] BYREF
  DWORD cbData; // [rsp+74h] [rbp+3h] BYREF
  __int128 v20; // [rsp+78h] [rbp+7h] BYREF
  LPWSTR v21[3]; // [rsp+88h] [rbp+17h] BYREF
  LPWSTR lpValueName[2]; // [rsp+A0h] [rbp+2Fh] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+3Fh]
  unsigned __int64 v24; // [rsp+B8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  cbMaxValueNameLen = 0;
  v2 = RegQueryInfoKeyW(*((HKEY *)this + 1), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      220LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)v2,
      lpcSubKeys);
  }
  cchValueName = ++cbMaxValueNameLen;
  std::wstring::wstring((__int64)lpValueName);
  if ( cchValueName > v23 )
  {
    std::wstring::append((char **)lpValueName, cchValueName - v23, 0);
  }
  else
  {
    v23 = cchValueName;
    v3 = lpValueName;
    if ( v24 > 7 )
    {
      v3 = (LPWSTR *)lpValueName[0];
    }
    *((_WORD *)v3 + cchValueName) = 0;
  }
  *(_DWORD *)Data = 0;
  cbData = 4;
  v4 = 0;
  v20 = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  *v5 = v5;
  v5[1] = v5;
  *(_QWORD *)&v20 = v5;
  while ( 1 )
  {
    v6 = (WCHAR *)lpValueName;
    if ( v24 > 7 )
    {
      v6 = lpValueName[0];
    }
    if ( RegEnumValueW(*((HKEY *)this + 1), v4, v6, &cchValueName, 0LL, 0LL, Data, &cbData) )
    {
      break;
    }
    if ( *(_DWORD *)Data == *((_DWORD *)this + 14) && cchValueName > 0xC )
    {
      v7 = lpValueName;
      if ( v24 > 7 )
      {
        v7 = (LPWSTR *)lpValueName[0];
      }
      if ( RegQueryValueExW(*((HKEY *)this + 8), (LPCWSTR)v7 + 12, 0LL, 0LL, 0LL, 0LL) == 2 )
      {
        std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)&v20, v20, (__int64 **)lpValueName);
      }
    }
    ++v4;
    cchValueName = cbMaxValueNameLen;
    cbData = 4;
  }
  v8 = *((_QWORD *)&v20 + 1);
  lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::_lambda_e0fc230b5df638d294ba5ef8eb0e0e25_(v21, (__int64)this, &v20);
  if ( v8 )
  {
    v11 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_032a8bd396c28e7ab4e3f391468d9080____(
            v9,
            *((_DWORD *)this + 4),
            v10,
            (__int64)v21);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        288LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::__lambda_e0fc230b5df638d294ba5ef8eb0e0e25_((__int64)v21);
  v12 = (_QWORD *)v20;
  **(_QWORD **)(v20 + 8) = 0LL;
  v13 = (_QWORD *)*v12;
  if ( *v12 )
  {
    do
    {
      v14 = (_QWORD *)*v13;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(
        (__int64)v12,
        v13);
      v13 = v14;
    }
    while ( v14 );
  }
  std::_Deallocate<16>((void *)v20, (struct std::nothrow_t *)0x30);
  std::wstring::_Tidy_deallocate((__int64)lpValueName);
}
