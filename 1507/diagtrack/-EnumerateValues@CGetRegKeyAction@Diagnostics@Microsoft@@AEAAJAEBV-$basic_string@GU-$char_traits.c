/*
 * XREFs of ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F754
 * Callers:
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F31C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005B7DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F94C (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValues(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void **v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-39h]
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  void *v15[3]; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  __int16 v18; // [rsp+6Ch] [rbp+13h]
  __int64 v19; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl();
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024637 )
  {
    if ( a3 )
      Microsoft::Diagnostics::CWideStringStream::operator<<(a3, (char *)L"Key queried successfully\r\n");
    return 0LL;
  }
  v14 = 128LL;
  v16 = 7LL;
  v15[2] = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)&psz, 0LL);
  v17 = 0;
  v18 = 32;
  v19 = 0LL;
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v14, (char *)L"Query values failed: 0x");
  *(_DWORD *)(v7 + 40) = 1;
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, v6);
  if ( a3 )
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<(a3, (char *)L"Query values failed: 0x");
    v13 = 0x100000000LL;
    *(_DWORD *)(a3 + 40) = 1;
    Microsoft::Diagnostics::CWideStringStream::operator<<(a3, v6);
    Microsoft::Diagnostics::CWideStringStream::operator<<(a3, (char *)L"\r\n");
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*a4 + 216LL))(
         *a4,
         0LL,
         L"error",
         0LL,
         v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = v15;
    if ( v16 >= 8 )
      v11 = (void **)v15[0];
    v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 314LL;
      goto LABEL_13;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 315LL;
      goto LABEL_13;
    }
    if ( v16 >= 8 )
      operator delete(v15[0]);
    return 0LL;
  }
  v10 = 313LL;
LABEL_13:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
    (const char *)(unsigned int)v8);
  if ( v16 >= 8 )
    operator delete(v15[0]);
  return v9;
}
