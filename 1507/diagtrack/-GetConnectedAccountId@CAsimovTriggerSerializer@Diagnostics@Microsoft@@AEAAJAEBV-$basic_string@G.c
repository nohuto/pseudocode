/*
 * XREFs of ?GetConnectedAccountId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18007CD84
 * Callers:
 *     ?GetUserId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C9DC (-GetUserId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId(
        __int64 a1,
        const WCHAR *a2,
        void **a3)
{
  const char *v5; // r9
  PSID v7; // rdi
  HRESULT v8; // eax
  int v9; // r14d
  LPVOID v10; // rbx
  __int64 v11; // rsi
  DWORD LengthSid; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  char *pszVal; // r15
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rsi
  LPVOID v20; // rsi
  LPVOID ppv; // [rsp+38h] [rbp-99h] BYREF
  __int64 v22; // [rsp+40h] [rbp-91h] BYREF
  __int64 v23; // [rsp+48h] [rbp-89h] BYREF
  PSID Sid; // [rsp+50h] [rbp-81h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-79h] BYREF
  PROPERTYKEY v26; // [rsp+78h] [rbp-59h] BYREF
  PSID v27; // [rsp+98h] [rbp-39h]
  __int64 v28; // [rsp+A0h] [rbp-31h]
  __int64 v29; // [rsp+A8h] [rbp-29h]
  char *v30; // [rsp+B0h] [rbp-21h]
  __int64 v31; // [rsp+B8h] [rbp-19h] BYREF
  void *Src[2]; // [rsp+C0h] [rbp-11h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-1h]
  unsigned __int64 v34; // [rsp+D8h] [rbp+7h]
  int v35; // [rsp+E0h] [rbp+Fh]
  __int16 v36; // [rsp+E4h] [rbp+13h]
  __int64 v37; // [rsp+E8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v28 = -2LL;
  std::wstring::assign(a3, (char *)&psz, 0LL);
  Sid = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  if ( !ConvertStringSidToSidW(a2, &Sid) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x754,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
             v5);
  v7 = Sid;
  v27 = Sid;
  ppv = 0LL;
  v8 = CoCreateInstance(
         &GUID_40afa0b6_3b2f_4654_8c3f_161de85cf80e,
         0LL,
         3u,
         &GUID_9ec044bc_b01d_4c18_8634_59bd3ff5dcc1,
         &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v23 = 0LL;
    v10 = ppv;
    v11 = *(_QWORD *)ppv;
    LengthSid = GetLengthSid(v7);
    v13 = (*(__int64 (__fastcall **)(LPVOID, PSID, _QWORD, __int64 *))(v11 + 56))(v10, v7, LengthSid, &v23);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v22 = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, &v22);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v15 = v22;
        v29 = v22;
        if ( v22 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        pszVal = 0LL;
        pvar.vt = 0;
        v26 = PKEY_Identity_UniqueID;
        v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v15 + 40LL))(
               v15,
               &v26,
               &pvar);
        if ( v9 >= 0 )
        {
          if ( !pvar.vt )
            v9 = -2147023728;
          if ( v9 >= 0 )
          {
            if ( pvar.vt == 31 && pvar.hVal.QuadPart )
            {
              pszVal = pvar.pszVal;
              memset(&pvar, 0, sizeof(pvar));
            }
            else
            {
              v9 = -2147352571;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( v9 >= 0 )
        {
          v30 = pszVal;
          v31 = 128LL;
          v34 = 7LL;
          v33 = 0LL;
          LOWORD(Src[0]) = 0;
          std::wstring::assign(Src, (char *)&psz, 0LL);
          v35 = 0;
          v36 = 32;
          v37 = 0LL;
          v17 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v31, (char *)L"m:");
          Microsoft::Diagnostics::CWideStringStream::operator<<(v17, pszVal);
          std::wstring::operator=(a3, Src);
          v9 = 0;
          if ( v34 >= 8 )
            operator delete(Src[0]);
          v34 = 7LL;
          v33 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( pszVal )
            CoTaskMemFree(pszVal);
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x76A,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
            (const char *)(unsigned int)v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x766,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
          (const char *)(unsigned int)v14);
      }
      v18 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x762,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
        (const char *)(unsigned int)v13);
    }
    v19 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x75C,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
      (const char *)(unsigned int)v8);
  }
  v20 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v7 )
    LocalFree(v7);
  return (unsigned int)v9;
}
