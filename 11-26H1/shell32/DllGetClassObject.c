/*
 * XREFs of DllGetClassObject @ 0x1800638E0
 * Callers:
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x180063654 (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409470 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1804D7B20 (-_SetThreadID@@YAKPEAX@Z.c)
 * Callees:
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x180063BA0 (-Init@CInstClassFactory@@QEAAJXZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  HRESULT v9; // ebp
  __int64 v10; // rax
  unsigned int i; // r8d
  __int64 v12; // rdx
  __int64 (__fastcall **v13)(struct IClassFactory *, const struct _GUID *, void **); // rcx
  __int64 v14; // rax
  _QWORD *v16; // rdi
  unsigned __int64 v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  char *v20; // rax
  char *v21; // rdi
  HRESULT v22; // ebx
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v6 = *(_QWORD *)&IID_IClassFactory.Data1;
  v7 = *(_QWORD *)IID_IClassFactory.Data4;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  v9 = -2147221231;
  if ( !v8
    || (unsigned __int8)_(riid, &IID_IUnknown)
    || (unsigned __int8)_(v23, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) && (unsigned __int8)_(rclsid, &unk_180663D10)
    || (unsigned __int8)_(riid, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a)
    && (unsigned __int8)_(rclsid, &unk_180663D00) )
  {
    v10 = *(_QWORD *)&riid->Data1 - v6;
    if ( *(_QWORD *)&riid->Data1 == v6 )
      v10 = *(_QWORD *)riid->Data4 - v7;
    if ( !v10 || IsEqualGUID(riid, &IID_IUnknown) )
    {
      for ( i = 0; ; ++i )
      {
        v12 = 4LL * i;
        v13 = (&off_1805DE7C0)[v12 + 2];
        if ( !v13 )
          break;
        v14 = *(_QWORD *)&rclsid->Data1 - (_QWORD)*v13;
        if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v13 )
          v14 = *(_QWORD *)rclsid->Data4 - (_QWORD)v13[1];
        if ( !v14 )
        {
          *ppv = &(&off_1805DE7C0)[v12];
          return 0;
        }
      }
    }
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
      _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
      0LL,
      0LL);
    byte_18072B390 = 1;
    *ppv = 0LL;
    v16 = (_QWORD *)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                       + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_)
                   + 8);
    v17 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                            + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
    while ( (unsigned __int64)v16 < v17 )
    {
      if ( *v16 )
      {
        v18 = *(_QWORD **)(*v16 + 8LL);
        v19 = *v18 - *(_QWORD *)&rclsid->Data1;
        if ( *v18 == *(_QWORD *)&rclsid->Data1 )
          v19 = v18[1] - *(_QWORD *)rclsid->Data4;
        if ( !v19 )
        {
          _mm_lfence();
          v24 = 5;
          v9 = (*(__int64 (__fastcall **)(int *, _QWORD, const IID *const, LPVOID *))*v16)(&v24, *v16, riid, ppv);
          break;
        }
      }
      ++v16;
    }
    if ( v9 < 0 )
    {
      v20 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v20;
      if ( v20 )
      {
        *(_QWORD *)v20 = &CInstClassFactory::`vftable'{for `IClassFactory'};
        *((_QWORD *)v20 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
        *((_QWORD *)v20 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
        *((_DWORD *)v20 + 6) = 1;
        *((_QWORD *)v20 + 4) = 0LL;
        *(IID *)(v20 + 40) = *rclsid;
        *(_OWORD *)(v20 + 56) = 0LL;
        *((_QWORD *)v20 + 9) = 0LL;
        *((_QWORD *)v20 + 10) = 0LL;
        v22 = CInstClassFactory::Init((CInstClassFactory *)v20);
        if ( v22 >= 0 )
          v22 = (**(__int64 (__fastcall ***)(char *, const IID *const, LPVOID *))v21)(v21, riid, ppv);
        (*(void (__fastcall **)(char *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( v22 >= 0 )
          return v22;
      }
    }
  }
  return v9;
}
