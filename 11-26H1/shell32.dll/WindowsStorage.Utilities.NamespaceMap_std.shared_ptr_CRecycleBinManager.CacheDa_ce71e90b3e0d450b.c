/*
 * XREFs of ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z
 * Callers:
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$compare@AEBVHString@Wrappers@WRL@Microsoft@@AEBV1234@@?$hstring_compare@$00$00@details@wil@@SAHAEBVHString@Wrappers@WRL@Microsoft@@0@Z
 *     ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@$$QEAV012@@Z
 *     ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??1?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?make_Hstring@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@CA?AVHString@Wrappers@WRL@Microsoft@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        char a4)
{
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 inserted; // rbx
  _QWORD *v9; // r15
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  __int128 *v13; // rax
  __int128 v14; // xmm6
  __int64 *v15; // r15
  int v16; // r13d
  const WCHAR *StringRawBuffer; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 j; // rax
  _QWORD *v21; // r15
  _QWORD *v22; // rcx
  char v23; // al
  __int64 i; // rax
  bool v25; // al
  HSTRING *Hstring; // rax
  LPCWCH v28; // r15
  __int64 v29; // rbx
  _QWORD *v30; // r15
  HSTRING *v31; // rax
  HSTRING *v32; // r12
  LPCWCH lpString1; // [rsp+40h] [rbp-C8h]
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h]
  int cchCount1[2]; // [rsp+58h] [rbp-B0h]
  __int128 v38; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  __int128 v41; // [rsp+88h] [rbp-80h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h]
  _QWORD *v43; // [rsp+A0h] [rbp-68h]
  _QWORD *v44; // [rsp+A8h] [rbp-60h]
  _OWORD v45[3]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h]
  UINT32 length[6]; // [rsp+E8h] [rbp-20h] BYREF

  v5 = a2;
  v39 = a2;
  v6 = a1;
  v36 = a1;
  v7 = *(_QWORD *)(a1 + 24);
  inserted = v7;
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(0xE0uLL);
  v10 = v9 + 4;
  string = (HSTRING)(v9 + 4);
  *(_OWORD *)(v9 + 23) = *a3;
  v9[25] = nt_path_segment_tokenizer<unsigned short>::match_nt_path_delim;
  *((_BYTE *)v9 + 208) = 0;
  v9[4] = split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____;
  *((_DWORD *)v9 + 10) = 65538;
  *v9 = 0LL;
  v9[1] = 0LL;
  v9[2] = 0LL;
  __ExceptionPtrCreate(v9 + 1);
  v44 = v9 + 4;
  *((_BYTE *)v9 + 176) = 0;
  v11 = 0LL;
  if ( v9 == (_QWORD *)-32LL
    || (((void (__fastcall *)(_QWORD *, _QWORD))*v10)(v10, 0LL), v11 = 0LL, *((_WORD *)v9 + 20)) )
  {
    v12 = v9 + 4;
  }
  else
  {
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception((__int64)v9);
    v11 = 0LL;
    v12 = 0LL;
  }
  while ( v12 )
  {
    v13 = (__int128 *)*(v12 - 4);
    v14 = *v13;
    if ( *(_BYTE *)(inserted + 56) )
    {
      v7 = inserted;
    }
    lpString1 = *(LPCWCH *)v13;
    *(_QWORD *)cchCount1 = *((_QWORD *)v13 + 1);
    v15 = (__int64 *)(v6 + 24);
    inserted = **(_QWORD **)(v6 + 24);
    v16 = v14;
    while ( inserted != *v15 )
    {
      length[0] = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(inserted + 32), length);
      v18 = CompareStringOrdinal((LPCWCH)v14, cchCount1[0], StringRawBuffer, length[0], 1);
      v11 = 0LL;
      if ( v18 == 2 )
      {
        goto LABEL_13;
      }
      v19 = *(_QWORD *)(inserted + 16);
      if ( *(_BYTE *)(v19 + 25) )
      {
        for ( i = *(_QWORD *)(inserted + 8); !*(_BYTE *)(i + 25) && inserted == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
        {
          inserted = i;
        }
        inserted = i;
      }
      else
      {
        inserted = *(_QWORD *)(inserted + 16);
        for ( j = *(_QWORD *)v19; !*(_BYTE *)(j + 25); j = *(_QWORD *)inserted )
        {
          inserted = *(_QWORD *)inserted;
        }
      }
    }
    inserted = *v15;
LABEL_13:
    if ( inserted == *v15 )
    {
      if ( !a4 )
      {
        *(_QWORD *)v5 = v7;
        *(_QWORD *)(v5 + 8) = inserted;
        *(_BYTE *)(v5 + 16) = 0;
        if ( v10 )
        {
          v10[1] |= 1uLL;
          ((void (__fastcall *)(_QWORD *, _QWORD))*v10)(v10, 0LL);
        }
        return v5;
      }
      memset(v45, 0, sizeof(v45));
      v46 = 0LL;
      *(_QWORD *)cchCount1 = WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)v45);
      v41 = v14;
      Hstring = WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::make_Hstring(
                  &string,
                  (__int64)&v41);
      *(_QWORD *)length = Hstring;
      inserted = *v15;
      lpString1 = *(LPCWCH *)(*v15 + 8);
      v16 = 0;
      v40 = 0LL;
      v28 = lpString1;
      if ( !*((_BYTE *)lpString1 + 25) )
      {
        v32 = *(HSTRING **)length;
        do
        {
          lpString1 = v28;
          if ( wil::details::hstring_compare<1,1>::compare<Microsoft::WRL::Wrappers::HString const &,Microsoft::WRL::Wrappers::HString const &>(
                 (HSTRING *)v28 + 4,
                 v32) == 1 )
          {
            v16 = 0;
            v28 = (LPCWCH)*((_QWORD *)v28 + 2);
          }
          else
          {
            v16 = 1;
            inserted = (__int64)v28;
            v28 = *(LPCWCH *)v28;
          }
        }
        while ( !*((_BYTE *)v28 + 25) );
        v5 = v39;
        Hstring = *(HSTRING **)length;
      }
      if ( !*(_BYTE *)(inserted + 25) )
      {
        goto LABEL_45;
      }
LABEL_32:
      if ( *(_QWORD *)(v36 + 32) == 0x2AAAAAAAAAAAAAALL )
      {
        std::_Throw_tree_length_error();
      }
      v29 = *(_QWORD *)(v36 + 24);
      v42 = v36 + 24;
      v43 = 0LL;
      v30 = operator new(0x60uLL);
      v43 = v30;
      *(_QWORD *)&v41 = v30 + 4;
      v31 = *(HSTRING **)length;
      v30[4] = **(_QWORD **)length;
      *v31 = 0LL;
      WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>(
        (__int64)(v30 + 5),
        *(__int64 *)cchCount1);
      *v30 = v29;
      v30[1] = v29;
      v30[2] = v29;
      *((_WORD *)v30 + 12) = 0;
      v43 = 0LL;
      *(_QWORD *)&v38 = lpString1;
      *((_QWORD *)&v38 + 1) = __PAIR64__(v40, v16);
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>::_Insert_node(
                   (_QWORD *)(v36 + 24),
                   (__int64)&v38,
                   (__int64)v30);
LABEL_34:
      WindowsDeleteString(string);
      string = 0LL;
      WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::~NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)v45);
    }
    ((void (__fastcall *)(_QWORD *, __int64))*v12)(v12, v11);
    v11 = 0LL;
    if ( !*((_WORD *)v12 + 4) )
    {
      v21 = v12;
      v22 = v12;
      v12 = 0LL;
      v23 = __ExceptionPtrToBool((__int64)(v22 - 3));
      v11 = 0LL;
      if ( v23 )
      {
        v38 = 0LL;
        __ExceptionPtrCopy((__int64)&v38, (__int64)(v21 - 3));
        std::rethrow_exception(&v38);
LABEL_45:
        if ( wil::details::hstring_compare<1,1>::compare<Microsoft::WRL::Wrappers::HString const &,Microsoft::WRL::Wrappers::HString const &>(
               Hstring,
               (HSTRING *)(inserted + 32)) != 1 )
        {
          goto LABEL_34;
        }
        goto LABEL_32;
      }
    }
    v6 = inserted + 40;
    v36 = inserted + 40;
  }
  if ( v10 )
  {
    v10[1] |= 1uLL;
    ((void (__fastcall *)(_QWORD *, _QWORD))*v10)(v10, 0LL);
  }
  v25 = *(_QWORD *)(v6 + 24) != inserted;
  *(_QWORD *)v5 = v7;
  *(_QWORD *)(v5 + 8) = inserted;
  *(_BYTE *)(v5 + 16) = v25;
  return v5;
}
