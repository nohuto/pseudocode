/*
 * XREFs of ?GetWindowsAccountHash@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18007D178
 * Callers:
 *     ?GetUserId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C9DC (-GetUserId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?HashStringToGuidString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007D4AC (-HashStringToGuidString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GetWindowsAccountHash(
        __int64 a1,
        const WCHAR *a2,
        void **a3)
{
  const char *v5; // r9
  PSID v7; // rbx
  int LastErrorPreRelease; // edi
  __int64 v9; // rdx
  signed int LastError; // eax
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v12; // r8
  const char *v13; // r9
  LPWSTR *v14; // rax
  LPWSTR *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  DWORD cchReferencedDomainName; // [rsp+48h] [rbp-79h] BYREF
  DWORD cchName; // [rsp+4Ch] [rbp-75h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-71h] BYREF
  PSID Sid[3]; // [rsp+58h] [rbp-69h] BYREF
  LPWSTR Name[2]; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-41h]
  unsigned __int64 v25; // [rsp+88h] [rbp-39h]
  LPWSTR v26[2]; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-21h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-19h]
  __int64 v29; // [rsp+B0h] [rbp-11h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+7h]
  unsigned __int64 v32; // [rsp+D0h] [rbp+Fh]
  int v33; // [rsp+D8h] [rbp+17h]
  __int16 v34; // [rsp+DCh] [rbp+1Bh]
  __int64 v35; // [rsp+E0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  Sid[1] = (PSID)-2LL;
  std::wstring::assign(a3, (char *)&psz, 0LL);
  Sid[0] = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  if ( !ConvertStringSidToSidW(a2, Sid) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x789,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
             v5);
  v7 = Sid[0];
  Sid[2] = Sid[0];
  cchName = 0;
  cchReferencedDomainName = 0;
  peUse = SidTypeUnknown;
  if ( LookupAccountSidW(0LL, Sid[0], 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) )
  {
    LastErrorPreRelease = -2147023728;
    v9 = 1939LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
      (const char *)(unsigned int)LastErrorPreRelease);
    goto LABEL_39;
  }
  if ( GetLastError() == 122 )
  {
    std::wstring::wstring((__int64)Name, cchName);
    std::wstring::wstring((__int64)v26, cchReferencedDomainName);
    ReferencedDomainName = (WCHAR *)v26;
    if ( v28 >= 8 )
      ReferencedDomainName = v26[0];
    v12 = (WCHAR *)Name;
    if ( v25 >= 8 )
      v12 = Name[0];
    if ( LookupAccountSidW(0LL, v7, v12, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      if ( cchName > v24 )
      {
        std::wstring::append(Name, cchName - v24, 0);
      }
      else
      {
        v24 = cchName;
        v14 = Name;
        if ( v25 >= 8 )
          v14 = (LPWSTR *)Name[0];
        *((_WORD *)v14 + cchName) = 0;
      }
      if ( cchReferencedDomainName > v27 )
      {
        std::wstring::append(v26, cchReferencedDomainName - v27, 0);
      }
      else
      {
        v27 = cchReferencedDomainName;
        v15 = v26;
        if ( v28 >= 8 )
          v15 = (LPWSTR *)v26[0];
        *((_WORD *)v15 + cchReferencedDomainName) = 0;
      }
      std::wstring::append(Name, v26, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringToGuidString(v16, Name);
      LastErrorPreRelease = v17;
      if ( v17 >= 0 )
      {
        v29 = 128LL;
        v32 = 7LL;
        v31 = 0LL;
        LOWORD(Src[0]) = 0;
        std::wstring::assign(Src, (char *)&psz, 0LL);
        v33 = 0;
        v34 = 32;
        v35 = 0LL;
        v18 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"w:");
        Microsoft::Diagnostics::CWideStringStream::AppendString(v18, Name);
        std::wstring::operator=(a3, Src);
        LastErrorPreRelease = 0;
        if ( v32 >= 8 )
          operator delete(Src[0]);
        v32 = 7LL;
        v31 = 0LL;
        LOWORD(Src[0]) = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7B1,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x7A5,
                              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
                              v13);
    }
    if ( v28 >= 8 )
      operator delete(v26[0]);
    v28 = 7LL;
    v27 = 0LL;
    LOWORD(v26[0]) = 0;
    if ( v25 >= 8 )
      operator delete(Name[0]);
    v25 = 7LL;
    v24 = 0LL;
    LOWORD(Name[0]) = 0;
    goto LABEL_39;
  }
  LastError = GetLastError();
  LastErrorPreRelease = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    LastErrorPreRelease = LastError;
  if ( LastErrorPreRelease < 0 )
  {
    v9 = 1944LL;
    goto LABEL_12;
  }
LABEL_39:
  if ( v7 )
    LocalFree(v7);
  return (unsigned int)LastErrorPreRelease;
}
