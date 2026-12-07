/*
 * XREFs of ?reserve_region@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@IEAAPEAPEBX_K0@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 * Callees:
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UtagCOMPOSITION_TARGET_ID_AND_STATS@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UtagCOMPOSITION_TARGET_ID_AND_STATS@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEBAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?replace@?$pointer_buffer_impl@PEAVCDrawListEntry@@$0A@@detail@@AEAAPEADPEAU?$aligned_storage_for@PEAVCDrawListEntry@@@2@@Z
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEBA_KXZ
 *     memmove_0
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // r12
  _QWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // r15
  unsigned __int64 v15; // rax
  _QWORD *v17; // rax
  __int64 v18; // rbx
  void *v19; // rax
  void *v20; // rax
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  void *v26; // [rsp+A0h] [rbp+40h] BYREF

  v26 = a3;
  v3 = 0LL;
  if ( (*(_DWORD *)a1 & 3) != 0 )
  {
    if ( (*(_DWORD *)a1 & 3) == 1LL )
    {
      v6 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 16);
    }
    else
    {
      if ( (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 > 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v6 = 0LL;
    }
  }
  else
  {
    v6 = 1LL;
  }
  switch ( *(_DWORD *)a1 & 3 )
  {
    case 0:
      goto LABEL_6;
    case 1:
      v7 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 8);
      break;
    case 2:
      v7 = 0LL;
      break;
    case 3:
LABEL_6:
      v7 = 1LL;
      break;
    default:
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  if ( v7 == v6 )
  {
    v8 = v6 + 1;
    if ( v6 + 1 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_40:
      *a1 = 2LL;
      return v8 + v3;
    }
    if ( v6 )
    {
      v17 = operator new[](8 * v8 + 16);
      v26 = 0LL;
      *v17 = 0LL;
      v18 = (__int64)(v17 + 2);
      v17[1] = 0LL;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v26);
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, v18, v6);
      v19 = (void *)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
      v21 = v23;
      v22 = v24;
      std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
        (__int64)&v23,
        v19,
        (__int64)v19 + 8 * v6,
        &v21);
      v26 = 0LL;
      v20 = (void *)detail::pointer_buffer_impl<CDrawListEntry *,0>::replace(a1, v18);
      operator delete(v20);
      *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 16) = v6;
      *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 8) = v8;
      std::unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>::~unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>(&v26);
    }
    else
    {
      *a1 = 3LL;
    }
  }
  v9 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size(a1);
  v10 = v9 - a2;
  v11 = v9;
  v12 = (_QWORD *)detail::pointer_buffer_impl<CVisual *,0>::last(a1);
  if ( (*a1 & 3) != 0 )
  {
    if ( (*a1 & 3) == 1 )
    {
      v3 = *a1 & 0xFFFFFFFFFFFFFFFCuLL;
      goto LABEL_17;
    }
    if ( (*a1 & 3) == 2 )
    {
      goto LABEL_17;
    }
    if ( (*a1 & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v3 = (unsigned __int64)a1;
LABEL_17:
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, v3 + 8 * v11, 1LL);
  v21 = v23;
  v22 = v24;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v21, 1LL);
  v13 = v10;
  if ( v10 > 1 )
  {
    v13 = 1LL;
  }
  v23 = v21;
  v14 = &v12[-v13];
  v24 = v22;
  while ( v12 != v14 )
  {
    --v12;
    stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v23);
    *(_QWORD *)stdext::checked_array_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>::operator->(&v23) = *v12;
  }
  if ( v10 <= 1 )
  {
    v8 = 8 * a2;
  }
  else
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, v3, v11);
    v21 = v23;
    v22 = v24;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v21, v11);
    v8 = 8 * a2;
    v23 = v21;
    v24 = v22;
    stdext::checked_array_iterator<char *>::_Verify_offset((__int64)&v23, -((-8 * a2 + 8 * (v11 - 1)) >> 3));
    memmove_0((void *)(v21 + 8 * v22 - (-8 * a2 + 8 * (v11 - 1))), (const void *)(8 * a2 + v3), -8 * a2 + 8 * (v11 - 1));
  }
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    goto LABEL_40;
  }
  if ( (*(_DWORD *)a1 & 3) == 1LL )
  {
    v15 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
    ++*(_QWORD *)(v15 - 16);
  }
  else if ( (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 >= 2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  return v8 + v3;
}
