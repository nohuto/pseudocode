/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180049CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803CCD3C (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  struct Microsoft::WRL::Details::ModuleBase *v8; // rbx
  int v9; // esi
  struct Microsoft::WRL::Details::ModuleBase *v10; // rdi
  _QWORD *v11; // r14
  void (__fastcall *v12)(struct Microsoft::WRL::Details::ModuleBase *); // rsi
  __int64 (__fastcall *v13)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, struct Microsoft::WRL::Details::ModuleBase **); // rdi
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(CSyncRootManager *); // rdi
  unsigned int v16; // edx
  void *(__fastcall *v17)(CSyncRootManager *__hidden, unsigned int); // rdi
  CSyncRootManagerCache *v18; // rcx
  HANDLE ProcessHeap; // rax
  struct Microsoft::WRL::Details::ModuleBase *v20; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h] BYREF
  struct Microsoft::WRL::Details::ModuleBase *v22; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  v22 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v7;
  v8 = (struct Microsoft::WRL::Details::ModuleBase *)v7;
  if ( v7 )
  {
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v7 + 5) = 1;
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ISyncRootManager'};
    v11 = v7 + 1;
    v7[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( v10 )
    {
      v12 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL);
      if ( (char *)v12 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      {
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        v8 = *(struct Microsoft::WRL::Details::ModuleBase **)SecuritySet;
      }
      else
      {
        v12(v10);
      }
    }
    *(_QWORD *)SecuritySet = 0LL;
    *v11 = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)v8 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
    *((_QWORD *)v8 + 3) = 0LL;
    v13 = **(__int64 (__fastcall ***)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, struct Microsoft::WRL::Details::ModuleBase **))v8;
    if ( (char *)v13 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v22 = v8;
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = 0;
    }
    else
    {
      v9 = v13(v8, &GUID_00000000_0000_0000_c000_000000000046, &v22);
    }
    v15 = *(__int64 (__fastcall **)(CSyncRootManager *))(*(_QWORD *)v8 + 16LL);
    if ( v15 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_23;
    if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
           (struct Microsoft::WRL::Details::ModuleBase *)((char *)v8 + 20),
           v14) )
    {
      goto LABEL_24;
    }
    v17 = *(void *(__fastcall **)(CSyncRootManager *__hidden, unsigned int))(*(_QWORD *)v8 + 128LL);
    if ( v17 == CSyncRootManager::`vector deleting destructor' )
    {
      *(_QWORD *)v8 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
      *((_QWORD *)v8 + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
      v18 = (CSyncRootManagerCache *)*((_QWORD *)v8 + 3);
      if ( v18 )
      {
        *((_QWORD *)v8 + 3) = 0LL;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18, 0xFFFFFFFF) == 1 )
          CSyncRootManagerCache::`scalar deleting destructor'(v18, v16);
      }
      *((_DWORD *)v8 + 5) = -1073741823;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v8);
    }
    else
    {
      v17(v8, 1u);
    }
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      goto LABEL_24;
    v15 = *(__int64 (__fastcall **)(CSyncRootManager *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
LABEL_23:
      v15(v8);
LABEL_24:
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(struct Microsoft::WRL::Details::ModuleBase *, __int64, _QWORD *))v22)(
             v22,
             a3,
             a4);
    goto LABEL_26;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(SecuritySet);
  v9 = -2147024882;
LABEL_26:
  v20 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v9;
}
