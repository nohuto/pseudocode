/*
 * XREFs of ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@QEAU21@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     __security_check_cookie
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::__lambda_e0fc230b5df638d294ba5ef8eb0e0e25_
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::_lambda_e0fc230b5df638d294ba5ef8eb0e0e25_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&_
 */

// Hidden C++ exception states: #wind=5
void __fastcall StartupFolderNotification::CheckForRemovedStartupApp(StartupFolderNotification *this)
{
  unsigned __int32 v2; // eax
  DWORD v3; // ebx
  _QWORD *v4; // rax
  WCHAR *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  LPWSTR *v11; // rax
  _QWORD *v12; // rbx
  LPWSTR *v13; // rax
  std::filesystem::path *v14; // rax
  const struct std::filesystem::path *v15; // rdx
  int v16; // eax
  unsigned int lpcSubKeys; // [rsp+28h] [rbp-79h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-39h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-35h] BYREF
  BYTE Data[4]; // [rsp+70h] [rbp-31h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-2Dh] BYREF
  __int128 v22; // [rsp+78h] [rbp-29h] BYREF
  LPWSTR *v23; // [rsp+88h] [rbp-19h] BYREF
  LPWSTR lpValueName[2]; // [rsp+90h] [rbp-11h] BYREF
  unsigned __int64 v25; // [rsp+A0h] [rbp-1h]
  unsigned __int64 v26; // [rsp+A8h] [rbp+7h]
  __int64 *v27[4]; // [rsp+B0h] [rbp+Fh] BYREF
  _BYTE v28[32]; // [rsp+D0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  cbMaxValueNameLen = 0;
  v2 = RegQueryInfoKeyW(*((HKEY *)this + 1), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      383LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)v2,
      lpcSubKeys);
  }
  cchValueName = ++cbMaxValueNameLen;
  std::wstring::wstring((__int64)lpValueName);
  if ( cchValueName <= v25 )
  {
    v25 = cchValueName;
    v11 = lpValueName;
    if ( v26 > 7 )
    {
      v11 = (LPWSTR *)lpValueName[0];
    }
    *((_WORD *)v11 + cchValueName) = 0;
  }
  else
  {
    std::wstring::append((char **)lpValueName, cchValueName - v25, 0);
  }
  *(_DWORD *)Data = 0;
  cbData = 4;
  v3 = 0;
  v22 = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)&v22 = v4;
  while ( 1 )
  {
    v5 = (WCHAR *)lpValueName;
    if ( v26 > 7 )
    {
      v5 = lpValueName[0];
    }
    if ( RegEnumValueW(*((HKEY *)this + 1), v3, v5, &cchValueName, 0LL, 0LL, Data, &cbData) )
    {
      break;
    }
    if ( *(_DWORD *)Data == *((_DWORD *)this + 14) && cchValueName > 0xC )
    {
      v13 = lpValueName;
      if ( v26 > 7 )
      {
        v13 = (LPWSTR *)lpValueName[0];
      }
      v23 = v13 + 3;
      std::filesystem::path::path((__int64)v27, (_QWORD *)this + 8);
      v14 = (std::filesystem::path *)std::filesystem::path::path((__int64)v28, (__int64 *)&v23);
      std::filesystem::path::operator/=((std::filesystem *)v27, v14);
      std::wstring::_Tidy_deallocate((__int64)v28);
      if ( !std::filesystem::exists(v27, v15) )
      {
        std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)&v22, v22, (__int64 **)lpValueName);
      }
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    ++v3;
    cchValueName = cbMaxValueNameLen;
    cbData = 4;
  }
  v6 = *((_QWORD *)&v22 + 1);
  lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::_lambda_e0fc230b5df638d294ba5ef8eb0e0e25_(v27, (__int64)this, &v22);
  if ( v6 )
  {
    v16 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e0fc230b5df638d294ba5ef8eb0e0e25____(
            v7,
            *((_DWORD *)this + 4),
            v8,
            (__int64)v27);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        456LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::__lambda_e0fc230b5df638d294ba5ef8eb0e0e25_((__int64)v27);
  v9 = (_QWORD *)v22;
  **(_QWORD **)(v22 + 8) = 0LL;
  v10 = (_QWORD *)*v9;
  if ( *v9 )
  {
    do
    {
      v12 = (_QWORD *)*v10;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(
        (__int64)v9,
        v10);
      v10 = v12;
    }
    while ( v12 );
  }
  std::_Deallocate<16>((void *)v22, (struct std::nothrow_t *)0x30);
  std::wstring::_Tidy_deallocate((__int64)lpValueName);
}
