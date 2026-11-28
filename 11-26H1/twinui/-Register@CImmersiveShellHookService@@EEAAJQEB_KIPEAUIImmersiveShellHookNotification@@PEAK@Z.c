/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180069400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveShellHookNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x1800696B8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V-$CTPo.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180079444 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *const a2,
        unsigned int a3,
        struct IUnknown *a4,
        unsigned int *a5)
{
  int v9; // ebx
  __int64 v10; // r15
  _QWORD *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  int v16; // edi
  __int64 v17; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // r14
  unsigned int *v21; // rsi
  unsigned __int64 i; // rcx
  __int64 *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // rdx
  __int64 v27; // [rsp+50h] [rbp+8h] BYREF

  v9 = *((_DWORD *)this + 50);
  if ( GetCurrentThreadId() != v9 && !IsAgile(a4) )
    return (unsigned int)-2147024809;
  v10 = 0LL;
  v11 = &unk_18041B760;
  if ( a3 )
  {
    v12 = 0LL;
    v13 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v13 >> 3) >= 0x2C )
        goto LABEL_9;
      if ( *v11 == *a2 )
        break;
      if ( *v11 >= *a2 )
        goto LABEL_22;
      ++v11;
      v13 += 8LL;
LABEL_8:
      if ( (unsigned int)(v12 >> 3) >= a3 )
        goto LABEL_9;
    }
    v10 |= 1LL << (v13 >> 3);
    ++v11;
    v13 += 8LL;
LABEL_22:
    ++a2;
    v12 += 8LL;
    goto LABEL_8;
  }
LABEL_9:
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v27 = 0LL;
  v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    *v14 = &IComponentUIHostedActivationManager::`vftable';
    *((_DWORD *)v14 + 3) = 1;
    *v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v15 = &CShellHookNotificationHolder::`vftable';
    v15[2] = v10;
    v15[3] = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IUnknown *))a4->AddRef)(a4);
    v16 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v15)(
            v15,
            &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
            &v27);
  }
  else
  {
    v15 = 0LL;
    v16 = -2147024882;
  }
  if ( v15 )
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  if ( v16 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
    v19 = (_QWORD *)((char *)this + 160);
    v20 = v27;
    v21 = a5;
    *a5 = 0;
    v16 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
            (char *)this + 160,
            5LL);
    if ( v16 >= 0 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 21); ++i )
      {
        v23 = (__int64 *)(*v19 + 8 * i);
        if ( !*v23 )
        {
          if ( v23 )
            *v23 = v20;
          *v21 = i;
LABEL_34:
          ++*((_DWORD *)this + 48);
          ++*v21;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          *((_QWORD *)this + 27) |= v10;
          goto LABEL_35;
        }
      }
      v16 = 0;
      v24 = *((_QWORD *)this + 21);
      if ( v24 == *((_QWORD *)this + 23) )
        v16 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
                (char *)this + 160,
                v24 + 1);
      if ( v16 >= 0 )
      {
        v25 = *((_QWORD *)this + 21) + 1LL;
        *((_QWORD *)this + 21) = v25;
        v26 = (__int64 *)(*v19 - 8LL + 8 * v25);
        if ( v26 )
          *v26 = v20;
        *v21 = *((_DWORD *)this + 42) - 1;
        goto LABEL_34;
      }
    }
LABEL_35:
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  }
  v17 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v16;
}
