/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSourceCVI@CVisualSurface@@_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??$_Uninitialized_move_unchecked@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@std@@PEAUSourceCVI@CVisualSurface@@@std@@YAPEAUSourceCVI@CVisualSurface@@V?$move_iterator@PEAUSourceCVI@CVisualSurface@@@0@V30@PEAU12@@Z
 *     ??$destruct_range@USourceCVI@CVisualSurface@@@detail@@YAXPEAUSourceCVI@CVisualSurface@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  LPVOID v7; // rsi
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // r14
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  if ( (v4 - v2) >> 4 < a2 )
  {
    v5 = (v2 - *(_QWORD *)a1) >> 4;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18002812BLL);
    }
    v6 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v4 - *(_QWORD *)a1) >> 4),
           (v4 - *(_QWORD *)a1) >> 4,
           v5 + a2);
    v7 = operator new[](saturated_mul(v6, 0x10uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v14, (__int64)v7, v5);
    v8 = *(__int64 **)(a1 + 8);
    v9 = *(__int64 **)a1;
    v10 = ((__int64)v8 - *(_QWORD *)a1) >> 4;
    v16 = v14;
    v17 = v15;
    v11 = (_QWORD *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                      &v16,
                      v10);
    std::_Uninitialized_move_unchecked<std::move_iterator<CVisualSurface::SourceCVI *>,CVisualSurface::SourceCVI *>(
      v9,
      v8,
      v11);
    detail::destruct_range<CVisualSurface::SourceCVI>(*(__int64 **)a1, *(__int64 **)(a1 + 8));
    v12 = *(__int64 **)a1;
    *(_QWORD *)a1 = v7;
    if ( v12 == (__int64 *)(a1 + 24) )
    {
      v12 = 0LL;
    }
    operator delete(v12);
    v13 = *(_QWORD *)a1 + 16 * v5;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + 16 * v6;
    *(_QWORD *)(a1 + 8) = v13;
  }
}
