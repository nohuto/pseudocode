/*
 * XREFs of ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1@Z @ 0x1800951F8
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@0@$$QEAV_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@Z @ 0x180018C2C (--$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_c3c56.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __int64 a2,
        void **a3,
        void *a4)
{
  const wchar_t *v8; // rdx
  unsigned __int64 v9; // r14
  void **v10; // rdi
  __int64 v11; // r8
  char *v12; // rdx
  unsigned __int64 v13; // r8
  char *v14; // rdx
  char **v15; // [rsp+20h] [rbp-59h] BYREF
  void *v16; // [rsp+28h] [rbp-51h]
  __int128 v17; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-39h] BYREF
  char v19; // [rsp+50h] [rbp-29h]
  __int64 v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h]
  void *v22[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp-1h]
  unsigned __int64 v24; // [rsp+80h] [rbp+7h]

  v20 = -2LL;
  v16 = a4;
  v21 = a2;
  std::wstring::assign(a3, (char *)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", a0000da39a3ee5e[0] != 0 ? 0x2C : 0);
  std::wstring::assign(
    (void **)a4,
    (char *)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709",
    a0000da39a3ee5e[0] != 0 ? 0x2C : 0);
  if ( *(_QWORD *)(a1 + 320) )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v8 = (const wchar_t *)a2;
    else
      v8 = *(const wchar_t **)a2;
    if ( !_wcsnicmp(L"\\Device\\Mup\\", v8, 0xCuLL) )
    {
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        operator delete(*(void **)a2);
      goto LABEL_30;
    }
    v24 = 7LL;
    v23 = 0LL;
    LOWORD(v22[0]) = 0;
    std::wstring::assign(v22, (char *)L"\\\\?\\GLOBALROOT", aGlobalroot[0] != 0 ? 0xE : 0);
    v9 = -1LL;
    std::wstring::append((_WORD **)v22, (_QWORD *)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v15 = 0LL;
    v10 = v22;
    if ( v24 >= 8 )
      v10 = (void **)v22[0];
    if ( (*(int (__fastcall **)(void **, __int64, char ***))(a1 + 328))(v10, 256LL, &v15) >= 0 )
    {
      *(_QWORD *)&v17 = a1;
      *((_QWORD *)&v17 + 1) = v15;
      wil::ScopeExit<_lambda_c3c56865c15f372e3bcc21ef276bc06b_>((__int64)v18, &v17);
      if ( v11 )
      {
        v12 = *(char **)(v11 + 8);
        if ( *(_WORD *)v12 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( *(_WORD *)&v12[2 * v13] );
        }
        else
        {
          v13 = 0LL;
        }
        std::wstring::assign(a3, v12, v13);
        v14 = *v15;
        if ( *(_WORD *)*v15 )
        {
          do
            ++v9;
          while ( *(_WORD *)&v14[2 * v9] );
        }
        else
        {
          v9 = 0LL;
        }
        std::wstring::assign((void **)v16, v14, v9);
      }
      if ( v19 )
        (*(void (__fastcall **)(_QWORD))(v18[0] + 336LL))(v18[1]);
      if ( v24 >= 8 )
        operator delete(v22[0]);
    }
    else
    {
      if ( v24 >= 8 )
        operator delete(v22[0]);
      v24 = 7LL;
      v23 = 0LL;
      LOWORD(v22[0]) = 0;
    }
  }
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    operator delete(*(void **)a2);
LABEL_30:
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
}
