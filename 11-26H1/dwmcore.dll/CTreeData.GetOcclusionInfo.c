/*
 * XREFs of ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?4U?$default_delete@VCOcclusionInfo@@@std@@$0A@@?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??$_Uninitialized_move_unchecked@V?$move_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@std@@YAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$move_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@0@V30@PEAV12@@Z
 *     ??$destruct_range@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@detail@@YAXPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEBAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct COcclusionInfo *__fastcall CTreeData::GetOcclusionInfo(CTreeData *this, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  void (__fastcall ***v8)(_QWORD, __int64); // r12
  __int64 v9; // r8
  char *v11; // rbx
  detail::liberal_expansion_policy *v12; // rcx
  unsigned __int64 v13; // r14
  __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // r14
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // rbx
  __int64 v24; // rsi
  _QWORD *v25; // rbx
  _QWORD *v26; // rdi
  void (__fastcall ***v27)(_QWORD, __int64); // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rsi
  unsigned __int64 v31; // r8
  __int64 v32; // r13
  __int64 *v33; // r14
  __int64 v34; // r8
  __int64 *v35; // rbx
  __int64 v36; // r13
  __int64 v37; // rax
  void (__fastcall ***v38)(_QWORD, __int64); // rcx
  __int64 *v39; // rbx
  unsigned __int64 v40; // r14
  LPVOID v41; // rsi
  __int64 *v42; // rbx
  __int64 *v43; // rdi
  _QWORD *v44; // rax
  CTreeData *v45; // rdx
  CTreeData *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // [rsp+28h] [rbp-39h]
  __int64 v49; // [rsp+30h] [rbp-31h]
  __int128 v50; // [rsp+48h] [rbp-19h] BYREF
  __int64 v51; // [rsp+58h] [rbp-9h]
  __int128 v52; // [rsp+68h] [rbp+7h] BYREF
  __int64 v53; // [rsp+78h] [rbp+17h]
  __int64 v54; // [rsp+C8h] [rbp+67h]
  void (__fastcall ***v55)(_QWORD, __int64); // [rsp+E0h] [rbp+7Fh] BYREF

  v5 = *((_QWORD *)this + 22);
  v8 = 0LL;
  while ( v5 != *((_QWORD *)this + 23) )
  {
    if ( *(_DWORD *)(*(_QWORD *)v5 + 32LL) == a2 )
    {
      v8 = *(void (__fastcall ****)(_QWORD, __int64))v5;
      if ( *(_QWORD *)v5 )
      {
        goto LABEL_5;
      }
      break;
    }
    v5 += 8LL;
  }
  if ( a3 )
  {
    (*(void (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, __int64), _QWORD))(**((_QWORD **)this + 31) + 352LL))(
      *((_QWORD *)this + 31),
      &v55,
      a2);
    v11 = (char *)*((_QWORD *)this + 23);
    v12 = (detail::liberal_expansion_policy *)*((_QWORD *)this + 22);
    v8 = v55;
    v13 = (v11 - (char *)v12) >> 3;
    v54 = v13;
    if ( !((__int64)(*((_QWORD *)this + 24) - (_QWORD)v11) >> 3) )
    {
      if ( v13 + 1 < v13 )
      {
        std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
        goto LABEL_37;
      }
      v40 = detail::liberal_expansion_policy::expand(v12, (__int64)(*((_QWORD *)this + 24) - (_QWORD)v12) >> 3, v13 + 1);
      v41 = operator new[](saturated_mul(v40, 8uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v52, (__int64)v41, v54);
      v42 = (__int64 *)*((_QWORD *)this + 23);
      v43 = (__int64 *)*((_QWORD *)this + 22);
      v50 = v52;
      v51 = v53;
      v44 = (_QWORD *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(
                        &v50,
                        v42 - v43);
      std::_Uninitialized_move_unchecked<std::move_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>,wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>(
        v43,
        v42,
        v44);
      detail::destruct_range<std::unique_ptr<COcclusionInfo>>(*((_QWORD **)this + 22), *((_QWORD **)this + 23));
      v45 = (CTreeData *)*((_QWORD *)this + 22);
      v46 = 0LL;
      *((_QWORD *)this + 22) = v41;
      if ( v45 != (CTreeData *)((char *)this + 200) )
      {
        v46 = v45;
      }
      operator delete(v46);
      v47 = *((_QWORD *)this + 22);
      v11 = (char *)(v47 + 8 * v54);
      *((_QWORD *)this + 23) = v11;
      *((_QWORD *)this + 24) = v47 + 8 * v40;
      v13 = v54;
    }
    v48 = *((_QWORD *)this + 22);
    v14 = (__int64)&v11[-v48] >> 3;
    v15 = v14 - v13;
    v49 = 8 * v14;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v52, 8 * v14 + v48, 1LL);
    v50 = v52;
    v51 = v53;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v50, v16);
    v17 = v14 - v13;
    if ( v14 - v13 > 1 )
    {
      v17 = 1LL;
    }
    v52 = v50;
    v53 = v51;
    v18 = 8 * v17;
    if ( v11 != &v11[-v18] )
    {
      v19 = &v11[-v18];
      do
      {
        v11 -= 8;
        stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v52);
        v20 = (_QWORD *)stdext::checked_array_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>::operator->(&v52);
        v21 = *(_QWORD *)v11;
        *(_QWORD *)v11 = 0LL;
        *v20 = v21;
      }
      while ( v11 != v19 );
      v13 = v54;
    }
    if ( v15 > 1 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v52, v48, v14);
      v50 = v52;
      v51 = v53;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v50, v14);
      v22 = (_QWORD *)(v48 + 8 * v13);
      v52 = v50;
      v23 = (_QWORD *)(v49 - 8 + v48);
      v53 = v51;
      v24 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(&v52, -(v23 - v22))
          - (_QWORD)v23;
      while ( v22 != v23 )
      {
        --v23;
        std::unique_ptr<COcclusionInfo>::operator=<std::default_delete<COcclusionInfo>,0>(
          (void (__fastcall ****)(_QWORD, __int64))((char *)v23 + v24),
          v23);
      }
    }
    v25 = (_QWORD *)(v48 + 8 * v13);
    v26 = v25 + 1;
    if ( v48 + v49 < (unsigned __int64)(v25 + 1) )
    {
      v26 = (_QWORD *)(v48 + v49);
    }
    for ( ; v25 != v26; ++v25 )
    {
      if ( *v25 )
      {
        (**(void (__fastcall ***)(_QWORD, __int64))*v25)(*v25, 1LL);
      }
    }
    v27 = v55;
    *((_QWORD *)this + 23) += 8LL;
    v55 = 0LL;
    *(_QWORD *)(v48 + 8 * v13) = v27;
    if ( v55 )
    {
      (**v55)(v55, 1LL);
      return (struct COcclusionInfo *)v8;
    }
  }
LABEL_5:
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 24LL) + 920LL);
  if ( !a3 && *((_QWORD *)this + 27) != v3 )
  {
    *((_QWORD *)this + 27) = v3;
    v4 = *((_QWORD *)this + 22);
    if ( (unsigned __int64)((*((_QWORD *)this + 23) - v4) >> 3) > 1 )
    {
      while ( 1 )
      {
        v9 = *((_QWORD *)this + 23);
        if ( v4 == v9 )
        {
          break;
        }
        if ( *(void (__fastcall ****)(_QWORD, __int64))v4 != v8
          && (v28 = *(_QWORD *)(*(_QWORD *)v4 + 16LL)) != 0
          && (unsigned __int64)(v3 - v28) >= 0xA )
        {
LABEL_37:
          v29 = *((_QWORD *)this + 22);
          v30 = (v4 - v29) >> 3;
          v31 = (v9 - v29) >> 3;
          v32 = v30 + 1;
          if ( v30 + 1 > v31 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
          }
          v33 = (__int64 *)(v29 + 8 * v31);
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v52, v29, v31);
          if ( v32 != v34 )
          {
            v50 = v52;
            v51 = v53;
            stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
              &v50,
              v30);
            v35 = (__int64 *)(v29 + 8 * v32);
            v52 = v50;
            v53 = v51;
            stdext::checked_array_iterator<char *>::_Verify_offset((__int64)&v52, v33 - v35);
            v36 = v50 + 8 * v51 - (_QWORD)v35;
            while ( v35 != v33 )
            {
              v37 = *v35;
              *v35 = 0LL;
              v38 = *(void (__fastcall ****)(_QWORD, __int64))((char *)v35 + v36);
              *(__int64 *)((char *)v35 + v36) = v37;
              if ( v38 )
              {
                (**v38)(v38, 1LL);
              }
              ++v35;
            }
          }
          v39 = v33 - 1;
          do
          {
            if ( *v39 )
            {
              (**(void (__fastcall ***)(__int64, __int64))*v39)(*v39, 1LL);
            }
            ++v39;
          }
          while ( v39 != v33 );
          *((_QWORD *)this + 23) -= 8LL;
          v4 = *((_QWORD *)this + 22) + 8 * v30;
        }
        else
        {
          v4 += 8LL;
        }
      }
    }
  }
  return (struct COcclusionInfo *)v8;
}
