/*
 * XREFs of ?StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCPropertySet@23@AEAUValueTypePair@@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DAA94
 * Callers:
 *     ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8 (-RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEvent.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1W4_TDH_IN_TYPE@@@Z @ 0x18004D49C (-AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V-$basic_strin.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D82C8 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ITrigger::StampWithMSA(
        const struct _TlgProvider_t *a1,
        __int64 a2,
        __int64 a3,
        char **a4)
{
  const struct _TlgProvider_t *v6; // rbx
  Microsoft::Diagnostics::CTriggerBuffer *v7; // rdi
  char *v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  __int128 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  const void *v14; // rdx
  __int128 *IdentityProperty; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // eax
  __int128 v20; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+40h] [rbp-49h]
  __int64 v22; // [rsp+48h] [rbp-41h]
  __int128 v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+60h] [rbp-29h]
  __int64 v25; // [rsp+68h] [rbp-21h]
  char **v26; // [rsp+70h] [rbp-19h]
  __int64 v27; // [rsp+78h] [rbp-11h]
  void *pData[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h]
  __int64 v30; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v27 = -2LL;
  v6 = a1;
  v26 = a4;
  v7 = qword_1801436E8;
  v8 = *a4;
  if ( !*a4 || *((_QWORD *)qword_1801436E8 + 50) )
  {
    if ( *(_QWORD *)(a3 + 16) || *((_QWORD *)qword_1801436E8 + 50) )
    {
      IdentityProperty = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
                           (LPCRITICAL_SECTION)((char *)qword_1801436E8 + 288),
                           &v23,
                           (char *)a3);
      v20 = 0LL;
      if ( &v20 == IdentityProperty )
      {
        v16 = *((_QWORD *)&v20 + 1);
        v17 = v20;
      }
      else
      {
        v16 = *((_QWORD *)IdentityProperty + 1);
        *((_QWORD *)IdentityProperty + 1) = 0LL;
        v17 = *(_QWORD *)IdentityProperty;
        *(_QWORD *)IdentityProperty = 0LL;
      }
      *((_QWORD *)&v20 + 1) = *((_QWORD *)v6 + 29);
      *((_QWORD *)v6 + 29) = v16;
      *(_QWORD *)&v20 = *((_QWORD *)v6 + 28);
      *((_QWORD *)v6 + 28) = v17;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v23);
      if ( *((_QWORD *)v6 + 28) )
      {
        if ( *((_QWORD *)v7 + 50) )
        {
          *(_QWORD *)&v20 = pData;
          v30 = 7LL;
          v29 = 0LL;
          LOWORD(pData[0]) = 0;
          std::wstring::assign(pData, (char *)L"default", -(__int64)(aDefault[0] != 0) & 7);
          v25 = 7LL;
          v24 = 0LL;
          LOWORD(v23) = 0;
          std::wstring::assign((void **)&v23, (char *)L"_resolvedmsakey", 0xFuLL);
          Microsoft::Diagnostics::CPropertySet::AddKeyValuePair(a2, v18, (__int64)&v23, pData, 1u);
          a1 = retaddr;
          if ( !v19 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              169LL,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
        }
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x1000000) != 0
          && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
        {
          v14 = &unk_180113A3D;
          goto LABEL_33;
        }
      }
      else if ( (unsigned int)dword_180143610 > 3
             && (qword_180143620 & 0x1000000) != 0
             && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v14 = &unk_1801139CD;
        goto LABEL_33;
      }
    }
    else if ( (unsigned int)dword_180143610 > 3
           && (qword_180143620 & 0x1000000) != 0
           && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v14 = &unk_18011395F;
      goto LABEL_33;
    }
  }
  else
  {
    *(_QWORD *)&v23 = &v20;
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20) = 0;
    std::wstring::assign((void **)&v20, (void **)v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(pData[0]) = 0;
    std::wstring::assign(pData, (char *)L"_resolvedmsakey", 0xFuLL);
    Microsoft::Diagnostics::CPropertySet::AddKeyValuePair(a2, v9, (__int64)pData, (void **)&v20, 1u);
    if ( !v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        138LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v11 = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
            (LPCRITICAL_SECTION)((char *)v7 + 288),
            &v23,
            *a4);
    v20 = 0LL;
    if ( &v20 == v11 )
    {
      v12 = *((_QWORD *)&v20 + 1);
      v13 = v20;
    }
    else
    {
      v12 = *((_QWORD *)v11 + 1);
      *((_QWORD *)v11 + 1) = 0LL;
      v13 = *(_QWORD *)v11;
      *(_QWORD *)v11 = 0LL;
    }
    *((_QWORD *)&v20 + 1) = *((_QWORD *)v6 + 29);
    *((_QWORD *)v6 + 29) = v12;
    *(_QWORD *)&v20 = *((_QWORD *)v6 + 28);
    *((_QWORD *)v6 + 28) = v13;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v23);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v14 = &unk_180113A0B;
LABEL_33:
      TlgWrite(a1, v14, (LPCGUID)a3, (LPCGUID)a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a4);
}
