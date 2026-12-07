/*
 * XREFs of ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAVCBorderSprite@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@std@@@?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$emplace@AEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@?$list@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@V?$allocator@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@std@@@std@@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@std@@@std@@@1@AEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?EnsureBorderBrushCache@CCachedBorderBrush@CWindowBorder@@CAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowBorder::CCachedBorderBrush::GetBorderBrush(
        float a1,
        unsigned int a2,
        const struct _D3DCOLORVALUE *a3,
        unsigned int a4,
        int a5,
        _QWORD *a6)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int128 v15; // kr00_16
  __int64 v16; // rdx
  __int64 v17; // rcx
  const char *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rbp
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  std::_Ref_count_base *v24; // rcx
  int BorderBrush; // eax
  unsigned int v27; // ebx
  unsigned __int128 v28; // [rsp+30h] [rbp-48h] BYREF
  __int64 v29; // [rsp+40h] [rbp-38h]
  __int64 v30; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CWindowBorder::CCachedBorderBrush::EnsureBorderBrushCache();
  v9 = *(_QWORD *)(CWindowBorder::CCachedBorderBrush::s_cache + 24);
  while ( 1 )
  {
    v9 = *(_QWORD *)v9;
    if ( v9 == *(_QWORD *)(CWindowBorder::CCachedBorderBrush::s_cache + 24) )
    {
      break;
    }
    v28 = 0LL;
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 8);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v11 + 1, v11);
        if ( v12 == v11 )
        {
          v13 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)&v28 = v13;
          v14 = *(_QWORD *)(v9 + 24);
          *((_QWORD *)&v28 + 1) = v14;
          v15 = __PAIR128__(v14, v13);
          goto LABEL_8;
        }
      }
    }
    v15 = v28;
LABEL_8:
    if ( *(float *)(v15 + 16) == a1
      && *(_DWORD *)(v15 + 20) == a2
      && *(float *)_mm_loadu_si128((const __m128i *)(v15 + 28)).m128i_i32 == a3->r
      && *(float *)(v15 + 32) == a3->g
      && *(float *)(v15 + 36) == a3->b
      && *(float *)(v15 + 40) == a3->a
      && *(_DWORD *)(v15 + 44) == a4
      && *(_DWORD *)(v15 + 24) == a5 )
    {
      v16 = CWindowBorder::CCachedBorderBrush::s_cache;
      if ( v9 != **(_QWORD **)(CWindowBorder::CCachedBorderBrush::s_cache + 24) )
      {
        **(_QWORD **)(v9 + 8) = *(_QWORD *)v9;
        v17 = *(_QWORD *)v9;
        *(_QWORD *)(v17 + 8) = *(_QWORD *)(v9 + 8);
        --*(_QWORD *)(v16 + 32);
        std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>::_Freenode<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>(
          v17,
          (_QWORD *)v9);
        v19 = CWindowBorder::CCachedBorderBrush::s_cache + 24;
        v20 = **(_QWORD **)(CWindowBorder::CCachedBorderBrush::s_cache + 24);
        if ( *(_QWORD *)(CWindowBorder::CCachedBorderBrush::s_cache + 32) == 0x7FFFFFFFFFFFFFFLL )
        {
          std::_Dwm_Xlength_error(v18);
        }
        v29 = CWindowBorder::CCachedBorderBrush::s_cache + 24;
        v30 = 0LL;
        v21 = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
        v22 = v21;
        v21[2] = 0LL;
        v21[3] = 0LL;
        if ( *((_QWORD *)&v15 + 1) )
        {
          *((_OWORD *)v21 + 1) = v15;
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL));
        }
        ++*(_QWORD *)(v19 + 8);
        v23 = *(_QWORD **)(v20 + 8);
        *v22 = v20;
        v22[1] = v23;
        *(_QWORD *)(v20 + 8) = v22;
        *v23 = v22;
      }
      if ( *((_QWORD *)&v15 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL));
      }
      *a6 = v15;
      v24 = (std::_Ref_count_base *)a6[1];
      a6[1] = *((_QWORD *)&v15 + 1);
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      if ( *((_QWORD *)&v15 + 1) )
      {
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15 + 1));
      }
      return 0LL;
    }
    if ( *((_QWORD *)&v15 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15 + 1));
    }
  }
  BorderBrush = CWindowBorder::CCachedBorderBrush::CreateBorderBrush(a1, a2, a3, a4, a5, a6);
  v27 = BorderBrush;
  if ( BorderBrush >= 0 )
  {
    std::list<std::weak_ptr<CWindowBorder::CCachedBorderBrush>>::emplace<std::shared_ptr<CWindowBorder::CCachedBorderBrush> &>(
      CWindowBorder::CCachedBorderBrush::s_cache + 24,
      &v28,
      **(_QWORD **)(CWindowBorder::CCachedBorderBrush::s_cache + 24),
      a6);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    287LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)BorderBrush);
  return v27;
}
