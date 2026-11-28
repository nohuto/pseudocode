/*
 * XREFs of ??$compare@AEBVHString@Wrappers@WRL@Microsoft@@AEBV1234@@?$hstring_compare@$00$00@details@wil@@SAHAEBVHString@Wrappers@WRL@Microsoft@@0@Z @ 0x180054D84
 * Callers:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x180053D74 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall wil::details::hstring_compare<1,1>::compare<Microsoft::WRL::Wrappers::HString const &,Microsoft::WRL::Wrappers::HString const &>(
        HSTRING *a1,
        HSTRING *a2)
{
  HSTRING v2; // rcx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v5; // rax
  UINT32 v7; // [rsp+30h] [rbp-18h] BYREF
  UINT32 length; // [rsp+34h] [rbp-14h] BYREF

  v2 = *a1;
  length = 0;
  v7 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v2, &length);
  v5 = WindowsGetStringRawBuffer(*a2, &v7);
  return CompareStringOrdinal(StringRawBuffer, length, v5, v7, 1);
}
