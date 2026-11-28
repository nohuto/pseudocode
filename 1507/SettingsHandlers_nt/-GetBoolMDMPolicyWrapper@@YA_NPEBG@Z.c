/*
 * XREFs of ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18024A85C
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801095C0 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C0C4 (-_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013C490 (-get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 *     ??A?$hash_map@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@@stdext@@QEAAAEA_NAEBQEBG@Z @ 0x18024A7B4 (--A-$hash_map@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@U-$pair@QEBG_N@s.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@2@PEAU32@0@Z @ 0x18024AA94 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N.c)
 *     ?_Init@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAX_K@Z @ 0x18024AC8C (-_Init@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall GetBoolMDMPolicyWrapper(const unsigned __int16 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool result; // al
  const wchar_t *v12; // [rsp+40h] [rbp+10h] BYREF
  const unsigned __int16 *v13; // [rsp+48h] [rbp+18h] BYREF

  v12 = a1;
  v13 = L"AllowIMENetworkAccess";
  if ( (dword_180377194 & 1) == 0 )
  {
    dword_180377194 |= 1u;
    v12 = (const wchar_t *)&qword_180376930;
    qword_180376930 = 0LL;
    qword_180376938 = 0LL;
    qword_180376930 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned short const * const,bool>>>::_Buynode0(a1);
    xmmword_180376940 = 0LL;
    qword_180376950 = 0LL;
    dword_180376968 = LODWORD(FLOAT_1_0);
    std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Init(
      &qword_180376930,
      8LL);
    atexit(GetBoolMDMPolicyWrapper_::_2_::_dynamic_atexit_destructor_for__mdmBoolPolicyDefaultValue__);
  }
  if ( !byte_180376FD4 )
  {
    v12 = L"AllowIMENetworkAccess";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                (__int64)a1,
                (__int64 *)&v12) = 1;
    v12 = L"AllowIMELogging";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v1,
                (__int64 *)&v12) = 1;
    v12 = L"AllowJapaneseUserDictionary";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v2,
                (__int64 *)&v12) = 1;
    v12 = L"AllowJapaneseNonPublishingStandardGlyph";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v3,
                (__int64 *)&v12) = 1;
    v12 = L"AllowJapaneseIVSCharacters";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v4,
                (__int64 *)&v12) = 1;
    v12 = L"AllowJapaneseIMESurrogatePairCharacters";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v5,
                (__int64 *)&v12) = 1;
    v12 = L"ExcludeJapaneseIMEExceptShiftJIS";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v6,
                (__int64 *)&v12) = 0;
    v12 = L"ExcludeJapaneseIMEExceptJIS0208";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v7,
                (__int64 *)&v12) = 0;
    v12 = L"ExcludeJapaneseIMEExceptJIS0208andEUDC";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v8,
                (__int64 *)&v12) = 0;
    v12 = L"AllowKoreanExtendedHanja";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v9,
                (__int64 *)&v12) = 1;
    byte_180376FD4 = 1;
  }
  LODWORD(v12) = 0;
  if ( (int)PolicyHelperGetInt(a1, L"TextInput", L"AllowIMENetworkAccess", (int *)&v12) < 0 )
    return *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                       v10,
                       (__int64 *)&v13);
  result = (char)v12;
  if ( (unsigned int)v12 >= 2 )
    return *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                       v10,
                       (__int64 *)&v13);
  return result;
}
