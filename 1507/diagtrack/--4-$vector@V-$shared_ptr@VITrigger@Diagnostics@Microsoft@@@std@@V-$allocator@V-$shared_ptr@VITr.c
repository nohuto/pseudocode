/*
 * XREFs of ??4?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180070678
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18006F034 (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ??$_Copy_impl@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x180070558 (--$_Copy_impl@PEAV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV-$share.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800705F0 (--$_Uninit_copy@PEAV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V-$allocator@V-$s.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

void **__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::operator=(void **a1, char **a2)
{
  char *v4; // rdx
  char *v5; // rdi
  char *v6; // rsi
  char *v7; // rax
  unsigned __int64 v8; // r8
  char *v9; // r15
  unsigned __int64 v10; // r14
  _QWORD *v11; // rdi
  _QWORD *i; // r14
  char *v13; // r14
  unsigned __int64 v14; // rdi
  size_t v15; // rdi
  _QWORD *v16; // rax

  if ( a1 != (void **)a2 )
  {
    v4 = a2[1];
    v5 = (char *)*a1;
    if ( *a2 == v4 )
    {
      v6 = (char *)a1[1];
      while ( v5 != v6 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v5);
        v5 += 16;
      }
      v7 = (char *)*a1;
      goto LABEL_13;
    }
    v8 = (v4 - *a2) >> 4;
    v9 = (char *)a1[1];
    v10 = (v9 - v5) >> 4;
    if ( v8 <= v10 )
    {
      v11 = std::_Copy_impl<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>(
              *a2,
              v4,
              *a1);
      for ( i = a1[1]; v11 != i; v11 += 2 )
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v11);
      v7 = (char *)*a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL);
      goto LABEL_13;
    }
    if ( v8 <= ((_BYTE *)a1[2] - v5) >> 4 )
    {
      v13 = &(*a2)[16 * v10];
      std::_Copy_impl<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>(
        *a2,
        v13,
        *a1);
      v7 = (char *)std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
                     (__int64 *)v13,
                     (__int64 *)a2[1],
                     a1[1]);
LABEL_13:
      a1[1] = v7;
      return a1;
    }
    if ( v5 )
    {
      while ( v5 != v9 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v5);
        v5 += 16;
      }
      operator delete(*a1);
    }
    v14 = (a2[1] - *a2) >> 4;
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    if ( v14 )
    {
      if ( v14 > 0xFFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v15 = 2 * v14;
      v16 = operator new(v15 * 8);
      if ( !v16 )
        std::_Xbad_alloc();
      *a1 = v16;
      a1[1] = v16;
      a1[2] = &v16[v15];
      try
      {
        a1[1] = std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
                  (__int64 *)*a2,
                  (__int64 *)a2[1],
                  v16);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>((__int64)a1);
        throw;
      }
    }
  }
  return a1;
}
