/*
 * XREFs of ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F130
 * Callers:
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009DF00 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F31C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005B7DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F31C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  signed int v6; // edi
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void **v11; // rdi
  __int64 v13; // [rsp+50h] [rbp-21h] BYREF
  void *v14[3]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp-1h]
  int v16; // [rsp+78h] [rbp+7h]
  __int16 v17; // [rsp+7Ch] [rbp+Bh]
  __int64 v18; // [rsp+80h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v6 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl(a1);
  if ( v6 >= 0 )
  {
    if ( a3 )
      Microsoft::Diagnostics::CWideStringStream::operator<<(a3, (char *)L"Key queried successfully\r\n");
    return 0LL;
  }
  v13 = 128LL;
  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign(v14, (char *)&psz, 0LL);
  v16 = 0;
  v17 = 32;
  v18 = 0LL;
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"Query key failed: 0x");
  *(_DWORD *)(v7 + 40) = 1;
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, v6);
  if ( a3 )
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<(a3, (char *)L"Query key failed: 0x");
    *(_DWORD *)(a3 + 40) = 1;
    Microsoft::Diagnostics::CWideStringStream::operator<<(a3, v6);
    Microsoft::Diagnostics::CWideStringStream::operator<<(a3, (char *)L"\r\n");
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
         *a5,
         0LL,
         L"error",
         0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = v14;
    if ( v15 >= 8 )
      v11 = (void **)v14[0];
    v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 184LL;
      goto LABEL_12;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 185LL;
      goto LABEL_12;
    }
    if ( v15 >= 8 )
      operator delete(v14[0]);
    return 0LL;
  }
  v10 = 183LL;
LABEL_12:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
    (const char *)(unsigned int)v8);
  if ( v15 >= 8 )
    operator delete(v14[0]);
  return v9;
}
