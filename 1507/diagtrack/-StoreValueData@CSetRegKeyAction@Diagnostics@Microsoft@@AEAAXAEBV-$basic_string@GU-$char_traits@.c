/*
 * XREFs of ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A2138
 * Callers:
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A1300 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000B580 (-ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x18001314C (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSetRegKeyAction::StoreValueData(__int64 a1, wchar_t *a2)
{
  wchar_t *v2; // rbx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  void *v8; // rdi
  void *v9; // rcx
  void *v10; // rdi
  void *v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  void *v14; // rdi
  void *v15; // rcx
  unsigned int v16; // r15d
  void **v17; // r8
  void **v18; // rdx
  unsigned __int16 v19; // di
  char v20; // bl
  unsigned int v21; // eax
  void *v22; // rdi
  void *v23; // rcx
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // r9
  unsigned __int64 v27; // r8
  __int64 v28; // rbx
  __int16 v29; // ax
  void *v30[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = a2;
  v4 = *(_DWORD *)(a1 + 208) - 1;
  if ( v4 )
  {
    v5 = v4 - 2;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 7 )
        {
          v7 = wil::verify_hresult<long>(0x80070032);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            313LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)v7);
          __debugbreak();
        }
        *(_DWORD *)(a1 + 224) = 8;
        v8 = operator new[](8uLL);
        v9 = *(void **)(a1 + 216);
        if ( v8 != v9 )
        {
          operator delete[](v9);
          *(_QWORD *)(a1 + 216) = v8;
        }
        if ( *((_QWORD *)v2 + 3) >= 8uLL )
          v2 = *(wchar_t **)v2;
        **(_QWORD **)(a1 + 216) = _wcstoui64(v2, 0LL, 0);
      }
      else
      {
        *(_DWORD *)(a1 + 224) = 4;
        v10 = operator new[](4uLL);
        v11 = *(void **)(a1 + 216);
        if ( v10 != v11 )
        {
          operator delete[](v11);
          *(_QWORD *)(a1 + 216) = v10;
        }
        if ( *((_QWORD *)v2 + 3) >= 8uLL )
          v2 = *(wchar_t **)v2;
        **(_DWORD **)(a1 + 216) = _wcstoui64(v2, 0LL, 0);
      }
    }
    else
    {
      v12 = *((_QWORD *)a2 + 2);
      if ( (v12 & 1) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          295LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      v13 = v12 >> 1;
      *(_DWORD *)(a1 + 224) = v13;
      v14 = operator new[]((unsigned int)v13);
      v15 = *(void **)(a1 + 216);
      if ( v14 != v15 )
      {
        operator delete[](v15);
        *(_QWORD *)(a1 + 216) = v14;
      }
      v31 = 7LL;
      v16 = 0;
      v30[2] = 0LL;
      LOWORD(v30[0]) = 0;
      std::wstring::assign(v30, (void **)v2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::Diagnostics::Utils::ToUppercase((char *)v30);
      memset_0(*(void **)(a1 + 216), 0, *(unsigned int *)(a1 + 224));
      if ( 2 * *(_DWORD *)(a1 + 224) )
      {
        do
        {
          v17 = v30;
          if ( v31 >= 8 )
            v17 = (void **)v30[0];
          v18 = v30;
          if ( v31 >= 8 )
            v18 = (void **)v30[0];
          v19 = *((_WORD *)v17 + v16 + 1);
          v20 = 16 * Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v18 + v16));
          *(_BYTE *)(((unsigned __int64)v16 >> 1) + *(_QWORD *)(a1 + 216)) = v20
                                                                           + Microsoft::Diagnostics::Utils::WideCharToByte(v19);
          v16 += 2;
        }
        while ( v16 < 2 * *(_DWORD *)(a1 + 224) );
      }
      if ( v31 >= 8 )
        operator delete(v30[0]);
    }
    return;
  }
  v21 = 2 * *((_DWORD *)a2 + 4) + 2;
  *(_DWORD *)(a1 + 224) = v21;
  v22 = operator new[](v21);
  v23 = *(void **)(a1 + 216);
  if ( v22 != v23 )
  {
    operator delete[](v23);
    *(_QWORD *)(a1 + 216) = v22;
  }
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(wchar_t **)v2;
  v24 = *(char **)(a1 + 216);
  v25 = (unsigned __int64)*(unsigned int *)(a1 + 224) >> 1;
  v26 = 0LL;
  if ( v25 - 1 > 0x7FFFFFFE )
    v26 = 2147942487LL;
  if ( (int)v26 < 0 )
  {
    if ( !v25 )
      goto LABEL_44;
  }
  else
  {
    v26 = 0LL;
    if ( !v25 )
      goto LABEL_41;
    v27 = 2147483646 - v25;
    v28 = (char *)v2 - v24;
    do
    {
      if ( !(v25 + v27) )
        break;
      v29 = *(_WORD *)&v24[v28];
      if ( !v29 )
        break;
      *(_WORD *)v24 = v29;
      v24 += 2;
      --v25;
    }
    while ( v25 );
    if ( !v25 )
    {
LABEL_41:
      v24 -= 2;
      v26 = 2147942522LL;
    }
  }
  *(_WORD *)v24 = 0;
LABEL_44:
  if ( (int)v26 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      289LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
      (const char *)v26);
    __debugbreak();
  }
}
