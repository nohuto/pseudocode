/*
 * XREFs of ??$emplace_back@$$V@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??$_Uninitialized_move_unchecked@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@PEAUClippingScopeState@CScopedClipStack@@@std@@YAPEAUClippingScopeState@CScopedClipStack@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@V30@PEAU12@@Z
 *     ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0ClippingScopeState@CScopedClipStack@@QEAA@$$QEAU01@@Z
 *     ??3@YAXPEAX@Z
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEBAPEAUClippingScopeState@CScopedClipStack@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void *__fastcall detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::emplace_back<>(
        __int64 *a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 *v5; // r15
  detail::liberal_expansion_policy *v6; // rcx
  __int64 v7; // r12
  unsigned __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 *v12; // rdi
  __int64 v13; // rcx
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned __int64 v17; // r14
  LPVOID v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  void *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 v27; // [rsp+20h] [rbp-40h] BYREF
  __int64 v28; // [rsp+30h] [rbp-30h]
  __int128 v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  __int64 v32; // [rsp+A8h] [rbp+48h]

  v4 = a1[1];
  v5 = a1;
  v6 = (detail::liberal_expansion_policy *)*a1;
  v7 = 0xAAAAAAAAAAAAAAABuLL;
  v32 = (__int64)v6;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((v4 - (__int64)v6) >> 6);
  if ( !(0xAAAAAAAAAAAAAAABuLL * ((v5[2] - v4) >> 6)) )
  {
    if ( v8 + 1 < v8 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      do
      {
LABEL_21:
        v4 -= 192LL;
        stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v29);
        v26 = stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator->(&v29);
        CScopedClipStack::ClippingScopeState::ClippingScopeState(v26, v4);
      }
      while ( v4 != v3 );
      goto LABEL_5;
    }
    v17 = detail::liberal_expansion_policy::expand(v6, 0xAAAAAAAAAAAAAAABuLL * ((v5[2] - (__int64)v6) >> 6), v8 + 1);
    v18 = operator new[](saturated_mul(v17, 0xC0uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v29, (__int64)v18, v8);
    v19 = v5[1];
    v20 = *v5;
    v21 = 0xAAAAAAAAAAAAAAABuLL * ((v19 - *v5) >> 6);
    v27 = v29;
    v28 = v30;
    v22 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
            &v27,
            v21);
    std::_Uninitialized_move_unchecked<std::move_iterator<CScopedClipStack::ClippingScopeState *>,CScopedClipStack::ClippingScopeState *>(
      v20,
      v19,
      v22);
    detail::destruct_range<CScopedClipStack::ClippingScopeState>(*v5, v5[1]);
    v23 = *v5;
    v24 = 0LL;
    *v5 = (__int64)v18;
    if ( (__int64 *)v23 != v5 + 3 )
    {
      v24 = (void *)v23;
    }
    operator delete(v24);
    v6 = (detail::liberal_expansion_policy *)*v5;
    v32 = *v5;
    v4 = *v5 + 192 * v8;
    v25 = *v5 + 192 * v17;
    v5[1] = v4;
    v5[2] = v25;
  }
  v1 = 0xAAAAAAAAAAAAAAABuLL * ((v4 - (__int64)v6) >> 6);
  v2 = v1 - v8;
  v7 = (v4 - (__int64)v6) >> 6 << 6;
  v5 = (__int64 *)((char *)v6 + v7);
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v29, (__int64)v6 + v7, 1LL);
  v27 = v29;
  v28 = v30;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v27, 1LL);
  v9 = v1 - v8;
  if ( v1 - v8 > 1 )
  {
    v9 = 1LL;
  }
  v29 = v27;
  v30 = v28;
  v10 = 192 * v9;
  v3 = v4 - v10;
  if ( v4 != v4 - v10 )
  {
    goto LABEL_21;
  }
LABEL_5:
  if ( v2 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v29, v32, v1);
    v27 = v29;
    v28 = v30;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v27, v1);
    v29 = v27;
    v15 = v7 + v32 - 192;
    v30 = v28;
    v16 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
            &v29,
            0x5555555555555555LL * ((__int64)(v7 - 192 - 192 * v8) >> 6))
        - v15;
    while ( v32 + 192 * v8 != v15 )
    {
      v15 -= 192LL;
      CScopedClipStack::ClippingScopeState::operator=(v15 + v16, v15);
    }
  }
  v11 = v32 + 192 * v8;
  v12 = (__int64 *)(v11 + 192);
  if ( (unsigned __int64)v5 < v11 + 192 )
  {
    v12 = v5;
  }
  for ( ; (__int64 *)v11 != v12; v11 += 192LL )
  {
    v13 = *(_QWORD *)(v11 + 176);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  a1[1] += 192LL;
  return memset_0((void *)(v32 + 192 * v8), 0, 0xC0uLL);
}
