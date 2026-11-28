/*
 * XREFs of ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180050534
 * Callers:
 *     ?ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECE8 (-ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ??$_Copy_impl@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@PEAU10@00@Z @ 0x180050964 (--$_Copy_impl@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared.c)
 *     ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180050E58 (--$_Uninit_copy@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shar.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // r9
  __int64 v5; // r14
  __int64 i; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  _QWORD *v13; // r14
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  __int64 v17; // rbx
  char *v18; // rax

  if ( a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      v5 = a1[1];
      for ( i = *a1; i != v5; i += 48LL )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(i + 32));
        if ( *(_QWORD *)(i + 24) >= 8uLL )
          operator delete(*(void **)i);
        *(_QWORD *)(i + 24) = 7LL;
        *(_QWORD *)(i + 16) = 0LL;
        *(_WORD *)i = 0;
      }
      v7 = *a1;
      goto LABEL_17;
    }
    v8 = (v4 - *a2) / 48;
    v9 = a1[1];
    v10 = *a1;
    v11 = (v9 - *a1) / 48;
    if ( v8 <= v11 )
    {
      v12 = std::_Copy_impl<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *>(
              *a2,
              v4,
              *a1);
      v13 = (_QWORD *)a1[1];
      if ( (_QWORD *)v12 != v13 )
      {
        v14 = (_QWORD *)(v12 + 24);
        do
        {
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v14 + 1);
          if ( *v14 >= 8uLL )
            operator delete((void *)*(v14 - 3));
          *v14 = 7LL;
          *(v14 - 1) = 0LL;
          *((_WORD *)v14 - 12) = 0;
          v14 += 6;
        }
        while ( v14 - 3 != v13 );
      }
      v7 = *a1 + 48 * ((a2[1] - *a2) / 48);
      goto LABEL_17;
    }
    if ( v8 <= (a1[2] - v10) / 48 )
    {
      v15 = *a2 + 48 * v11;
      std::_Copy_impl<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *>(
        *a2,
        v15,
        *a1);
      v7 = std::_Uninit_copy<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::allocator<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
             v15,
             a2[1],
             a1[1]);
LABEL_17:
      a1[1] = v7;
      return a1;
    }
    if ( v10 )
    {
      while ( v10 != v9 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(v10 + 32));
        if ( *(_QWORD *)(v10 + 24) >= 8uLL )
          operator delete(*(void **)v10);
        *(_QWORD *)(v10 + 24) = 7LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_WORD *)v10 = 0;
        v10 += 48LL;
      }
      operator delete((void *)*a1);
    }
    v16 = (a2[1] - *a2) / 48;
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    if ( v16 )
    {
      if ( v16 > 0x555555555555555LL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v17 = 48 * v16;
      v18 = (char *)operator new(48 * v16);
      if ( !v18 )
        std::_Xbad_alloc();
      *a1 = (__int64)v18;
      a1[1] = (__int64)v18;
      a1[2] = (__int64)&v18[v17];
      try
      {
        a1[1] = std::_Uninit_copy<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::allocator<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>(
                  *a2,
                  a2[1],
                  v18);
      }
      catch ( ... )
      {
        std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)a1);
        throw;
      }
    }
  }
  return a1;
}
