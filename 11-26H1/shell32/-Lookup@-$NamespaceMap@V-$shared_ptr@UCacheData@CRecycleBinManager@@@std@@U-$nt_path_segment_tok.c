/*
 * XREFs of ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z @ 0x180054390
 * Callers:
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z @ 0x1800541D4 (-_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagREC.c)
 * Callees:
 *     ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ @ 0x180054658 (-_Rethrow_if_exception@promise_type@-$generator@V-$basic_string_view@GU-$char_traits@G@std@@@std.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1802440E4 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Lookup(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 *v5; // r15
  __int64 **v6; // r13
  __int64 *v7; // rbp
  __int64 *v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  const WCHAR *v13; // r12
  const WCHAR *StringRawBuffer; // rax
  __int64 *v15; // rax
  __int64 *j; // rax
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 *i; // rax
  __int64 *v20; // rdx
  bool v22; // zf
  int cchCount1[6]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v24; // [rsp+48h] [rbp-60h]
  UINT32 length[6]; // [rsp+50h] [rbp-58h] BYREF

  v5 = (__int64 *)a1;
  *(_QWORD *)cchCount1 = a2;
  v6 = (__int64 **)(a1 + 24);
  v7 = *(__int64 **)(a1 + 24);
  v8 = v7;
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(224LL);
  v10 = v9 + 32;
  *(_QWORD *)length = v9 + 32;
  *(_OWORD *)(v9 + 184) = *a3;
  *(_QWORD *)(v9 + 200) = nt_path_segment_tokenizer<unsigned short>::match_nt_path_delim;
  *(_BYTE *)(v9 + 208) = 0;
  *(_QWORD *)(v9 + 32) = split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____;
  *(_DWORD *)(v9 + 40) = 65538;
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  __ExceptionPtrCreate((void *)(v9 + 8));
  v24 = v9 + 32;
  *(_BYTE *)(v9 + 176) = 0;
  if ( v9 == -32 || ((*(void (__fastcall **)(__int64, _QWORD))v10)(v10, 0LL), *(_WORD *)(v9 + 40)) )
  {
    v11 = v9 + 32;
  }
  else
  {
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception(v9);
    v11 = 0LL;
  }
  while ( v11 )
  {
    v12 = *(_QWORD *)(v11 - 32);
    if ( *((_BYTE *)v8 + 56) )
      v7 = v8;
    v13 = *(const WCHAR **)v12;
    *(_QWORD *)cchCount1 = *(_QWORD *)(v12 + 8);
    v8 = *(__int64 **)v5[3];
    while ( v8 != (__int64 *)v5[3] )
    {
      length[0] = 0;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v8[4], length);
      if ( CompareStringOrdinal(v13, cchCount1[0], StringRawBuffer, length[0], 1) == 2 )
        goto LABEL_13;
      v15 = (__int64 *)v8[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        v8 = (__int64 *)v8[2];
        for ( j = (__int64 *)*v15; !*((_BYTE *)j + 25); j = (__int64 *)*v8 )
          v8 = (__int64 *)*v8;
      }
    }
    v8 = (__int64 *)v5[3];
LABEL_13:
    if ( v8 == (__int64 *)v5[3] )
    {
      if ( v10 )
      {
        *(_QWORD *)(v10 + 8) |= 1uLL;
        (*(void (__fastcall **)(__int64))v10)(v10);
      }
      goto LABEL_35;
    }
    (*(void (__fastcall **)(__int64))v11)(v11);
    if ( !*(_WORD *)(v11 + 8) )
    {
      v17 = v11;
      v18 = v11;
      v11 = 0LL;
      if ( __ExceptionPtrToBool((const void *)(v18 - 24)) )
      {
        *(_OWORD *)cchCount1 = 0LL;
        __ExceptionPtrCopy(cchCount1, (const void *)(v17 - 24));
        std::rethrow_exception(cchCount1);
LABEL_39:
        *(_BYTE *)(a2 + 16) = 0;
        v22 = *((_BYTE *)v7 + 56) == 0;
LABEL_40:
        if ( !v22 )
        {
          v20 = v7 + 5;
LABEL_31:
          std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(a2, v20);
          *(_BYTE *)(a2 + 16) = 1;
          return a2;
        }
        return a2;
      }
    }
    v5 = v8 + 5;
  }
  if ( v10 )
  {
    *(_QWORD *)(v10 + 8) |= 1uLL;
    (*(void (__fastcall **)(__int64, _QWORD))v10)(v10, 0LL);
  }
  if ( (__int64 *)v5[3] == v8 )
  {
LABEL_35:
    if ( v7 != *v6 )
      goto LABEL_39;
  }
  else
  {
    if ( *((_BYTE *)v8 + 56) )
    {
      *(_BYTE *)(a2 + 16) = 0;
      if ( !*((_BYTE *)v8 + 56) )
        return a2;
      v20 = v8 + 5;
      goto LABEL_31;
    }
    if ( v7 != *v6 )
    {
      *(_BYTE *)(a2 + 16) = 0;
      v22 = *((_BYTE *)v7 + 56) == 0;
      goto LABEL_40;
    }
  }
  *(_BYTE *)(a2 + 16) = 0;
  return a2;
}
