/*
 * XREFs of ?erase@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCResource@@@2@V?$basic_iterator@QEAVCResource@@@2@@Z
 * Callers:
 *     ?AddLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 *     ?RemoveAllLights@CVisual@@AEAAXXZ
 *     ?RemoveLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?size@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::erase(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rbp
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  void *v13; // rdi
  void *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  v3 = *a3;
  v6 = (__int64)(v3 - detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1)) >> 3;
  v7 = v6 + 1;
  v8 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::size(a1);
  if ( v6 + 1 > v8 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x180055D08LL);
  }
  v9 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v17, v9, v8);
  if ( v7 != v8 )
  {
    v15 = v17;
    v16 = v18;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v15, v6);
    v12 = v9 + 8 * v8;
    v13 = (void *)(v9 + 8 * v7);
    v17 = v15;
    v18 = v16;
    v14 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(
                    &v17,
                    (v12 - (__int64)v13) >> 3);
    std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
      v13,
      v12,
      v14);
  }
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    goto LABEL_8;
  }
  if ( (*(_DWORD *)a1 & 3) == 1LL )
  {
    v11 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
    --*(_QWORD *)(v11 - 16);
    goto LABEL_9;
  }
  if ( (*(_DWORD *)a1 & 3) != 2LL )
  {
    if ( (*(_DWORD *)a1 & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_8:
    *a1 = 2LL;
  }
LABEL_9:
  *a2 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) + 8 * v6;
  return a2;
}
