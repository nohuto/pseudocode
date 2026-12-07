/*
 * XREFs of ?ensure_extra_capacity@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@IEAAPEAPEAVCBlurredBackdropCache@@_K0@Z
 * Callees:
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?replace@?$pointer_buffer_impl@PEAVCDrawListEntry@@$0A@@detail@@AEAAPEADPEAU?$aligned_storage_for@PEAVCDrawListEntry@@@2@@Z
 *     ?size@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@AEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::ensure_extra_capacity(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rbx
  void *v9; // rax
  void *v10; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  void *v16; // [rsp+70h] [rbp+8h] BYREF

  v4 = detail::pointer_buffer_impl<CVisual *,0>::size(a1);
  if ( (*(_DWORD *)a1 & 3) != 0 )
  {
    if ( (*(_DWORD *)a1 & 3) == 1LL )
    {
      v6 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 8);
      goto LABEL_6;
    }
    if ( (*(_DWORD *)a1 & 3) == 2LL )
    {
      goto LABEL_12;
    }
    if ( (*(_DWORD *)a1 & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v6 = 1LL;
LABEL_6:
  while ( v6 - v4 < a2 )
  {
    v5 = v4 + a2;
    if ( v4 + a2 >= v4 )
    {
      if ( v5 == 1 )
      {
        *a1 = 3LL;
      }
      else
      {
        v7 = operator new[](8 * v5 + 16);
        v16 = 0LL;
        *v7 = 0LL;
        v8 = (__int64)(v7 + 2);
        v7[1] = 0LL;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v16);
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v11, v8, v4);
        v9 = (void *)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1);
        v13 = v11;
        v14 = v12;
        std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
          (__int64)&v11,
          v9,
          (__int64)v9 + 8 * v4,
          &v13);
        v16 = 0LL;
        v10 = (void *)detail::pointer_buffer_impl<CDrawListEntry *,0>::replace(a1, v8);
        operator delete(v10);
        *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 16) = v4;
        *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 8) = v5;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v16);
      }
      return;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_12:
    v6 = 0LL;
  }
}
