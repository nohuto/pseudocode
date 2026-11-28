/*
 * XREFs of _lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator() @ 0x1800D8E1C
 * Callers:
 *     ?PopulateTicketEntryPhone@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D8C6C (-PopulateTicketEntryPhone@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$basic_strin.c)
 *     ??1?$ScopeExitFn@V_lambda_0c2fb4d349778397fe42a91d8f6449a2_@@@details@wil@@QEAA@XZ @ 0x1800D9344 (--1-$ScopeExitFn@V_lambda_0c2fb4d349778397fe42a91d8f6449a2_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEAG@Z @ 0x180097BE8 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAG@std@@YA-AV.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUMSAUserTicketData@Diagnostics@Microsoft@@@Z @ 0x1800D9464 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUserTicketData@D.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator()(
        const GUID ***a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID **v5; // rax
  const GUID **v6; // rcx
  char **v7; // rdx
  const GUID **v8; // rax
  const GUID **v9; // r8
  const GUID *v10; // rcx
  const GUID *v11; // rdx
  const GUID **v12; // rcx
  const GUID *v13; // rax
  const GUID *v14; // rdx
  __int64 v15; // rcx
  __int64 result; // rax
  wil *v17; // rcx
  unsigned int v18; // eax
  __int128 v19; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v20[4]; // [rsp+40h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-68h]
  __int64 v23; // [rsp+88h] [rbp-60h]
  _QWORD *v24; // [rsp+90h] [rbp-58h]
  __int64 v25; // [rsp+98h] [rbp-50h]
  _QWORD *v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+A8h] [rbp-40h]
  _QWORD *v28; // [rsp+B0h] [rbp-38h]
  __int64 v29; // [rsp+B8h] [rbp-30h]
  const GUID *v30; // [rsp+C0h] [rbp-28h]
  int v31; // [rsp+C8h] [rbp-20h]
  int v32; // [rsp+CCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20[2] = -2LL;
  v5 = a1[1];
  v6 = *a1;
  LODWORD(v5) = *(_DWORD *)v5;
  *((_DWORD *)v6 + 4) = (_DWORD)v5;
  try
  {
    v7 = (char **)a1[2];
    if ( *v7 )
    {
      v8 = (const GUID **)std::make_shared<std::wstring const,unsigned short *>(v20, v7);
      v9 = *a1;
      v19 = 0LL;
      if ( &v19 == (__int128 *)v8 )
      {
        v10 = (const GUID *)*((_QWORD *)&v19 + 1);
        v11 = (const GUID *)v19;
      }
      else
      {
        v10 = v8[1];
        v8[1] = 0LL;
        v11 = *v8;
        *v8 = 0LL;
      }
      *((_QWORD *)&v19 + 1) = v9[1];
      v9[1] = v10;
      *(_QWORD *)&v19 = *v9;
      *v9 = v11;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v19);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v20);
      operator delete((void *)*a1[2]);
    }
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v12 = *a1;
      v22 = (__int64)(*a1 + 2);
      v23 = 4LL;
      v24 = v12 + 3;
      v25 = 8LL;
      v26 = v12 + 4;
      v27 = 1LL;
      v28 = &Microsoft::Diagnostics::CMSAUserIdentityProvider::k_backOffFiletimeValues[*((unsigned __int8 *)v12 + 32)];
      v29 = 8LL;
      v13 = *v12;
      if ( *v12 )
      {
        if ( *(_QWORD *)v13[1].Data4 >= 8uLL )
          v13 = *(const GUID **)&v13->Data1;
        v14 = &psz;
      }
      else
      {
        v14 = &psz;
        v13 = &psz;
      }
      v15 = 0LL;
      if ( v13 )
      {
        v14 = v13;
        v15 = -1LL;
        do
          ++v15;
        while ( *((_WORD *)&v13->Data1 + v15) );
      }
      v30 = v14;
      v31 = 2 * v15 + 2;
      v32 = 0;
      TlgWrite((TraceLoggingHProvider)v15, &unk_1801134D7, a3, a4, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    result = std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MSAUserTicketData,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>,0>>::emplace<std::wstring const &,Microsoft::Diagnostics::MSAUserTicketData>(
               a1[3] + 5,
               v20,
               a1[4],
               *a1);
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException(v17);
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             329LL,
             (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
             (const char *)v18);
  }
  return result;
}
