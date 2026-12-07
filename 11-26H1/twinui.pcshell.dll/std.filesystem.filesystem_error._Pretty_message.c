/*
 * XREFs of ?_Pretty_message@filesystem_error@filesystem@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@3@V?$basic_string_view@DU?$char_traits@D@std@@@3@AEBVpath@23@1@Z
 * Callers:
 *     ??0filesystem_error@filesystem@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBVpath@12@Verror_code@2@@Z
 * Callees:
 *     ??$_Convert_wide_to_narrow_replace_chars@U?$char_traits@D@std@@V?$allocator@D@2@@filesystem@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@W4__std_code_page@@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@D@1@@Z
 *     ??$_Reallocate_grow_by@V_lambda_9013ee9e23efe4882b67eff5b0ecf103_@@$$V@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_9013ee9e23efe4882b67eff5b0ecf103_@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z
 *     __security_check_cookie
 *     __std_fs_code_page
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::filesystem::filesystem_error::_Pretty_message(_QWORD *Src, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  UINT v8; // ebx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int128 v15; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-49h]
  __int64 v17; // [rsp+48h] [rbp-41h] BYREF
  __int64 v18; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v19[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp-11h]
  unsigned __int64 v21; // [rsp+80h] [rbp-9h]
  _QWORD v22[2]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v24; // [rsp+A0h] [rbp+17h]

  v16 = Src;
  std::string::string((__int64)Src);
  v8 = _std_fs_code_page();
  v15 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a3, &v17);
  std::filesystem::_Convert_wide_to_narrow_replace_chars<std::char_traits<char>,std::allocator<char>>(
    (__int64)v22,
    v8,
    (__int64)&v15);
  v15 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a4, &v18);
  std::filesystem::_Convert_wide_to_narrow_replace_chars<std::char_traits<char>,std::allocator<char>>(
    (__int64)v19,
    v8,
    (__int64)&v15);
  v9 = v20 + v23 + *(_QWORD *)(a2 + 8) + (v20 != 0 ? 8LL : 4LL);
  v10 = Src[2];
  if ( v10 <= v9 && Src[3] != v9 )
  {
    if ( Src[3] >= v9 )
    {
      if ( v9 <= 0xF && Src[3] > 0xFuLL )
      {
        std::string::_Become_small((void **)Src);
      }
    }
    else
    {
      std::string::_Reallocate_grow_by<_lambda_9013ee9e23efe4882b67eff5b0ecf103_,>((void **)Src, v9 - v10);
      Src[2] = v10;
    }
  }
  std::string::append((void **)Src, *(const void **)a2, *(_QWORD *)(a2 + 8));
  std::string::append((void **)Src, ": \"", 3uLL);
  v11 = v22;
  if ( v24 > 0xF )
  {
    v11 = (_QWORD *)v22[0];
  }
  std::string::append((void **)Src, v11, v23);
  if ( v20 )
  {
    std::string::append((void **)Src, "\", \"", 4uLL);
    v13 = v19;
    if ( v21 > 0xF )
    {
      v13 = (_QWORD *)v19[0];
    }
    std::string::append((void **)Src, v13, v20);
  }
  LOBYTE(v12) = 34;
  std::string::push_back((void **)Src, v12);
  std::string::_Tidy_deallocate((__int64)v19);
  std::string::_Tidy_deallocate((__int64)v22);
  return Src;
}
