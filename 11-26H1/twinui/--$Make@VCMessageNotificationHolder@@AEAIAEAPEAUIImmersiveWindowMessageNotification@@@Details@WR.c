/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180048014
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047C30 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  __int64 v8; // rdi
  int v9; // r15d
  unsigned __int64 v10; // rdi
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r14
  char *v16; // rax
  char *v17; // rbp
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rdx

  *a1 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
    goto LABEL_25;
  v8 = *a3;
  v9 = *a2;
  *v6 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *((_DWORD *)v6 + 3) = 1;
  *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v7 = &CMessageNotificationHolder::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  *((_QWORD *)v7 + 6) = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v10 = *((_QWORD *)v7 + 5);
  v11 = *((_QWORD *)v7 + 3);
  if ( v11 != v10 )
  {
LABEL_20:
    v19 = *((_QWORD *)v7 + 3) + 1LL;
    *((_QWORD *)v7 + 3) = v19;
    v20 = (_DWORD *)(*((_QWORD *)v7 + 2) + 4 * (v19 - 1));
    if ( v20 )
      *v20 = v9;
    goto LABEL_22;
  }
  v12 = v11 + 1;
  if ( v12 <= 0xFFFFFFFE )
  {
    if ( v12 > v10 )
    {
      v13 = 2 * v10;
      if ( !is_mul_ok(v10, 2uLL) )
        goto LABEL_22;
      v14 = v10 + 4096;
      if ( *((_QWORD *)v7 + 5) <= 0x1000uLL )
        v14 = v13;
      if ( v12 > v14 )
      {
        v14 = v12;
      }
      else if ( v14 > 0xFFFFFFFE )
      {
        v14 = 4294967294LL;
      }
      v15 = 4 * v14;
      if ( !is_mul_ok(v14, 4uLL) )
        goto LABEL_22;
      v16 = (char *)CoTaskMemRealloc(*((LPVOID *)v7 + 2), 4 * v14);
      v17 = v16;
      if ( !v16 )
        goto LABEL_22;
      v18 = CTCoAllocPolicy::_CoTaskMemSize(v16);
      if ( v18 > v15 )
        memset_0(&v17[v15], 0, v18 - v15);
      *((_QWORD *)v7 + 5) = v14;
      *((_QWORD *)v7 + 2) = v17;
    }
    goto LABEL_20;
  }
LABEL_22:
  if ( *a1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  *a1 = v7;
  v7 = 0LL;
LABEL_25:
  if ( v7 )
    operator delete(v7, (const struct std::nothrow_t *)1);
  return a1;
}
