/*
 * XREFs of ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z
 * Callers:
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  _QWORD *v9; // r12
  _QWORD *v10; // rdi
  _QWORD *v11; // rsi
  __int64 v12; // rax
  const WCHAR *v13; // r12
  const WCHAR *StringRawBuffer; // rax
  __int64 *v15; // rax
  __int64 *j; // rax
  _QWORD *v17; // r15
  _QWORD *v18; // rcx
  __int64 *i; // rax
  bool v21; // zf
  int cchCount1[6]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v23; // [rsp+48h] [rbp-60h]
  UINT32 length[6]; // [rsp+50h] [rbp-58h] BYREF

  v5 = (__int64 *)a1;
  *(_QWORD *)cchCount1 = a2;
  v6 = (__int64 **)(a1 + 24);
  v7 = *(__int64 **)(a1 + 24);
  v8 = v7;
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(0xE0uLL);
  v10 = v9 + 4;
  *(_QWORD *)length = v9 + 4;
  *(_OWORD *)(v9 + 23) = *a3;
  v9[25] = nt_path_segment_tokenizer<unsigned short>::match_nt_path_delim;
  *((_BYTE *)v9 + 208) = 0;
  v9[4] = split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____;
  *((_DWORD *)v9 + 10) = 65538;
  *v9 = 0LL;
  v9[1] = 0LL;
  v9[2] = 0LL;
  __ExceptionPtrCreate(v9 + 1);
  v23 = v9 + 4;
  *((_BYTE *)v9 + 176) = 0;
  if ( v9 == (_QWORD *)-32LL || (((void (__fastcall *)(_QWORD *, _QWORD))*v10)(v10, 0LL), *((_WORD *)v9 + 20)) )
  {
    v11 = v9 + 4;
  }
  else
  {
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception((__int64)v9);
    v11 = 0LL;
  }
  while ( v11 )
  {
    v12 = *(v11 - 4);
    if ( *((_BYTE *)v8 + 56) )
    {
      v7 = v8;
    }
    v13 = *(const WCHAR **)v12;
    *(_QWORD *)cchCount1 = *(_QWORD *)(v12 + 8);
    v8 = *(__int64 **)v5[3];
    while ( v8 != (__int64 *)v5[3] )
    {
      length[0] = 0;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v8[4], length);
      if ( CompareStringOrdinal(v13, cchCount1[0], StringRawBuffer, length[0], 1) == 2 )
      {
        goto LABEL_13;
      }
      v15 = (__int64 *)v8[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        {
          v8 = i;
        }
        v8 = i;
      }
      else
      {
        v8 = (__int64 *)v8[2];
        for ( j = (__int64 *)*v15; !*((_BYTE *)j + 25); j = (__int64 *)*v8 )
        {
          v8 = (__int64 *)*v8;
        }
      }
    }
    v8 = (__int64 *)v5[3];
LABEL_13:
    if ( v8 == (__int64 *)v5[3] )
    {
      if ( v10 )
      {
        v10[1] |= 1uLL;
        ((void (__fastcall *)(_QWORD *))*v10)(v10);
      }
      goto LABEL_35;
    }
    ((void (__fastcall *)(_QWORD *))*v11)(v11);
    if ( !*((_WORD *)v11 + 4) )
    {
      v17 = v11;
      v18 = v11;
      v11 = 0LL;
      if ( (unsigned __int8)__ExceptionPtrToBool((__int64)(v18 - 3)) )
      {
        *(_OWORD *)cchCount1 = 0LL;
        __ExceptionPtrCopy((__int64)cchCount1, (__int64)(v17 - 3));
        std::rethrow_exception(cchCount1);
LABEL_39:
        *(_BYTE *)(a2 + 16) = 0;
        v21 = *((_BYTE *)v7 + 56) == 0;
LABEL_40:
        if ( !v21 )
        {
          std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a2, v7 + 5);
LABEL_31:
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
    v10[1] |= 1uLL;
    ((void (__fastcall *)(_QWORD *, _QWORD))*v10)(v10, 0LL);
  }
  if ( (__int64 *)v5[3] == v8 )
  {
LABEL_35:
    if ( v7 != *v6 )
    {
      goto LABEL_39;
    }
  }
  else
  {
    if ( *((_BYTE *)v8 + 56) )
    {
      *(_BYTE *)(a2 + 16) = 0;
      if ( !*((_BYTE *)v8 + 56) )
      {
        return a2;
      }
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a2, v8 + 5);
      goto LABEL_31;
    }
    if ( v7 != *v6 )
    {
      *(_BYTE *)(a2 + 16) = 0;
      v21 = *((_BYTE *)v7 + 56) == 0;
      goto LABEL_40;
    }
  }
  *(_BYTE *)(a2 + 16) = 0;
  return a2;
}
