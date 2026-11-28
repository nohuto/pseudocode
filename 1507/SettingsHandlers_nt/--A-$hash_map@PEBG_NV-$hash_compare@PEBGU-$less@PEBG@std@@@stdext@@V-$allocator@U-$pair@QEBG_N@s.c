/*
 * XREFs of ??A?$hash_map@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@@stdext@@QEAAAEA_NAEBQEBG@Z @ 0x18024A7B4
 * Callers:
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18024A85C (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 * Callees:
 *     ??$insert@U?$pair@PEBG_N@std@@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEBG_N@1@@Z @ 0x18024A69C (--$insert@U-$pair@PEBG_N@std@@@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@st.c)
 *     ?_End@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@_K@Z @ 0x18024ABD8 (-_End@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@.c)
 *     ?_Hashval@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEBA_KAEBQEBG@Z @ 0x18024AC04 (-_Hashval@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$alloca.c)
 */

__int64 __fastcall stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // r11
  _QWORD *v4; // rax
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a1;
  v3 = std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Hashval(
         &qword_180376930,
         a2);
  do
  {
    v4 = (_QWORD *)std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_End(
                     &qword_180376930,
                     &v11,
                     v3);
    if ( v5 == *v4 )
    {
      v6 = qword_180376930;
      v5 = qword_180376930;
      goto LABEL_8;
    }
  }
  while ( *(_QWORD *)(v5 + 16) < (unsigned __int64)*a2 );
  v6 = qword_180376930;
  if ( (unsigned __int64)*a2 < *(_QWORD *)(v5 + 16) )
    v5 = qword_180376930;
LABEL_8:
  if ( v5 == v6 )
  {
    v8 = *a2;
    v9 = 0;
    v5 = *(_QWORD *)std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::insert<std::pair<unsigned short const *,bool>>(
                      v6,
                      (__int64)v10,
                      (__int64)&v8);
  }
  return v5 + 24;
}
