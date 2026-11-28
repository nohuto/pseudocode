/*
 * XREFs of DllGetClassObject @ 0x1800DA2A0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007D724 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800B0A20 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E6940 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800C09C0 (--$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  const IID *v4; // r14
  __int64 v6; // rax
  HRESULT v7; // r9d
  __int64 v8; // rax
  unsigned int v9; // r8d
  _QWORD *v10; // rcx
  __int64 v11; // rax
  HRESULT result; // eax
  HRESULT v13; // esi
  char *v14; // rax
  volatile signed __int32 *v15; // rdi
  IID v16; // xmm0
  HRESULT v17; // ebp
  LSTATUS v18; // eax
  __int64 (__fastcall *v19)(CInstClassFactory *); // rbx
  HKEY v20; // rcx
  __int64 v21; // r14
  HANDLE ProcessHeap; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  _BYTE v27[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  *ppv = 0LL;
  v4 = riid;
  v6 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  v7 = -2147221231;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v6 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( v6 )
  {
    v23 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v23 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    if ( v23 )
    {
      v24 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1 )
        v24 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4;
      if ( v24 )
        return v7;
      v25 = *(_QWORD *)&rclsid->Data1 - 0x404C8ECD6D48E7F7LL;
      if ( *(_QWORD *)&rclsid->Data1 == 0x404C8ECD6D48E7F7LL )
        v25 = *(_QWORD *)rclsid->Data4 + 0x11C971613B7ECF72LL;
      if ( v25 )
        return v7;
    }
  }
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( !v8 )
    goto LABEL_7;
  v26 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v26 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v26 )
  {
LABEL_7:
    v9 = 0;
    do
    {
      riid = (const IID *const)(32LL * v9);
      v10 = *(__int64 (__fastcall ***)(struct IClassFactory *, const struct _GUID *, void **))((char *)&off_18061C040
                                                                                             + (_QWORD)riid
                                                                                             + 16);
      if ( !v10 )
        break;
      v11 = *(_QWORD *)&rclsid->Data1 - *v10;
      if ( *(_QWORD *)&rclsid->Data1 == *v10 )
        v11 = *(_QWORD *)rclsid->Data4 - v10[1];
      if ( !v11 )
      {
        v7 = 0;
        *ppv = (char *)&off_18061C040 + (_QWORD)riid;
      }
      ++v9;
    }
    while ( v7 < 0 );
  }
  if ( v7 >= 0 )
    return v7;
  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
    atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'module'');
  }
  result = Microsoft::WRL::Details::GetClassObject<5>(
             (Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module,
             (__int64)riid,
             rclsid,
             (__int64)v4,
             (__int64 *)ppv);
  v13 = result;
  if ( result < 0 )
  {
    v14 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (volatile signed __int32 *)v14;
    if ( !v14 )
      return v13;
    *((_DWORD *)v14 + 6) = 1;
    *(_QWORD *)v14 = &CInstClassFactory::`vftable'{for `IClassFactory'};
    *((_QWORD *)v14 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
    *((_QWORD *)v14 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
    v16 = *rclsid;
    *((_QWORD *)v14 + 7) = 0LL;
    *(IID *)(v14 + 40) = v16;
    SHStringFromGUIDW(v14 + 40, v27, 39LL);
    v17 = StringCchPrintfW(SubKey, 255LL, L"CLSID\\%s\\Instance", v27);
    if ( v17 >= 0 )
    {
      v18 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)v15 + 4);
      v17 = v18;
      if ( v18 > 0 )
        v17 = (unsigned __int16)v18 | 0x80070000;
    }
    if ( v17 >= 0 )
      v17 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, LPVOID *))v15)(v15, v4, ppv);
    v19 = *(__int64 (__fastcall **)(CInstClassFactory *))(*(_QWORD *)v15 + 16LL);
    if ( v19 == CInstClassFactory::Release )
    {
      if ( _InterlockedExchangeAdd(v15 + 6, 0xFFFFFFFF) == 1 )
      {
        v20 = (HKEY)*((_QWORD *)v15 + 4);
        *(_QWORD *)v15 = &CInstClassFactory::`vftable'{for `IClassFactory'};
        *((_QWORD *)v15 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
        *((_QWORD *)v15 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
        if ( v20 )
          RegCloseKey(v20);
        v21 = *((_QWORD *)v15 + 7);
        if ( v21 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 16LL))(*((_QWORD *)v15 + 7));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)v15);
      }
    }
    else
    {
      v19((CInstClassFactory *)v15);
    }
    if ( v17 >= 0 )
      return v17;
    else
      return v13;
  }
  return result;
}
