/*
 * XREFs of ?pop_back@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::vector_facade<void const *,detail::pointer_buffer_impl<void const *,0>>::pop_back(
        __int64 *a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  void *v7; // rdi
  void *v8; // rax
  unsigned __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = detail::pointer_buffer_impl<CVisual *,0>::last(a1) - 8;
  v3 = (__int64)(v2 - detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1)) >> 3;
  v4 = v3 + 1;
  v5 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size(a1);
  if ( v3 + 1 > v5 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v6 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v13, v6, v5);
  if ( v4 != v5 )
  {
    v11 = v13;
    v12 = v14;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v11, v3);
    v7 = (void *)(v6 + 8 * v4);
    v13 = v11;
    v14 = v12;
    v8 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(
                   &v13,
                   (__int64)(v6 + 8 * v5 - (_QWORD)v7) >> 3);
    std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
      v7,
      v6 + 8 * v5,
      v8);
  }
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)a1 & 3) == 1LL )
  {
    v10 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
    --*(_QWORD *)(v10 - 16);
    return detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
  }
  if ( (*(_DWORD *)a1 & 3) != 2LL )
  {
    if ( (*(_DWORD *)a1 & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_9:
    *a1 = 2LL;
  }
  return detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
}
