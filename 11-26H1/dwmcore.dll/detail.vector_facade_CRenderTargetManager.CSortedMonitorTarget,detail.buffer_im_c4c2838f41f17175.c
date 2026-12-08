/*
 * XREFs of ?reserve_region@?$vector_facade@VCSortedMonitorTarget@CRenderTargetManager@@V?$buffer_impl@VCSortedMonitorTarget@CRenderTargetManager@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCSortedMonitorTarget@CRenderTargetManager@@_K0@Z
 * Callers:
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@std@@V?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@QEBAPEAUD2D_RECT_F@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CRenderTargetManager::CSortedMonitorTarget,detail::buffer_impl<CRenderTargetManager::CSortedMonitorTarget,4,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2)
{
  _OWORD *v2; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  _OWORD *v9; // r15
  __int64 v10; // r12
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r15
  LPVOID v14; // r14
  __int64 v15; // rbx
  detail::liberal_expansion_policy *v16; // rdi
  __int64 v17; // rdx
  void *v18; // rax
  detail::liberal_expansion_policy *v19; // rcx
  __int128 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  char v24[32]; // [rsp+60h] [rbp-20h] BYREF

  v2 = (_OWORD *)*((_QWORD *)a1 + 1);
  if ( !((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v2) >> 4) )
  {
    v12 = ((__int64)v2 - *(_QWORD *)a1) >> 4;
    if ( v12 + 1 < v12 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18016072BLL);
    }
    v13 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 4, v12 + 1);
    v14 = operator new[](saturated_mul(v13, 0x10uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v22, (__int64)v14, v12);
    v15 = *((_QWORD *)a1 + 1);
    v16 = *(detail::liberal_expansion_policy **)a1;
    v17 = (v15 - *(_QWORD *)a1) >> 4;
    v20 = v22;
    v21 = v23;
    v18 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v20,
                    v17);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v16, v15, v18);
    v19 = *(detail::liberal_expansion_policy **)a1;
    *(_QWORD *)a1 = v14;
    if ( v19 == (detail::liberal_expansion_policy *)((char *)a1 + 24) )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v2 = (_OWORD *)(*(_QWORD *)a1 + 16 * v12);
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 16 * v13;
    *((_QWORD *)a1 + 1) = v2;
  }
  v5 = *(_QWORD *)a1;
  v6 = ((__int64)v2 - *(_QWORD *)a1) >> 4;
  v7 = v6 - a2;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v22, *(_QWORD *)a1 + 16 * v6, 1LL);
  v20 = v22;
  v21 = v23;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v20, 1LL);
  v8 = v6 - a2;
  if ( (unsigned __int64)(v6 - a2) > 1 )
  {
    v8 = 1LL;
  }
  v22 = v20;
  v9 = &v2[-v8];
  v23 = v21;
  while ( v2 != v9 )
  {
    --v2;
    stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v22);
    *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v22) = *v2;
  }
  v10 = 2 * a2;
  if ( v7 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v22, v5, v6);
    v20 = v22;
    v21 = v23;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v20, v6);
    v22 = v20;
    v23 = v21;
    std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
      (__int64)v24,
      (const void *)(v5 + 8 * v10),
      16 * v6 + v5 - 16,
      &v22);
  }
  *((_QWORD *)a1 + 1) += 16LL;
  return v5 + 8 * v10;
}
