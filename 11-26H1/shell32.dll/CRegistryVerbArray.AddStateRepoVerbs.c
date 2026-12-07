/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldOptimizeForInvoke@CRegistryVerbArray@@AEAA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AssocKeyFromElement
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  const char *v7; // r9
  const char *v8; // r9
  const char *v9; // r9
  __int64 (__fastcall ***v10)(_QWORD, GUID *, LPVOID *); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, LPVOID *); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(LPVOID, LPVOID *); // rdi
  LPVOID v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int ContextMenuVerbs; // eax
  int v20; // eax
  void **cotaskmem_string_nothrow; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  LPVOID pv; // [rsp+30h] [rbp-19h] BYREF
  LPVOID v25; // [rsp+38h] [rbp-11h] BYREF
  __int64 v26; // [rsp+40h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-1h] BYREF
  struct _GUID *p_hKey; // [rsp+50h] [rbp+7h] BYREF
  unsigned int v29[2]; // [rsp+58h] [rbp+Fh] BYREF
  char v30; // [rsp+60h] [rbp+17h]
  struct _GUID Buf1; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v26 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  v3 = **v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v4 = v3(v2, &GUID_0000010c_0000_0000_c000_000000000046, &v26);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      315LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v4);
    v17 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)v5;
  }
  Buf1 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v26 + 24LL))(v26, &Buf1);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      318LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_59;
  }
  if ( memcmp_0(&Buf1, &CLSID_AssocSyncRootShellElement, 0x10uLL) )
  {
    pv = 0LL;
    if ( !memcmp_0(&Buf1, &CLSID_AssocSystemElement, 0x10uLL)
      || !memcmp_0(&Buf1, &CLSID_AssocExtensionElement, 0x10uLL)
      || !memcmp_0(&Buf1, &CLSID_AssocProgidElement, 0x10uLL) )
    {
      v25 = 0LL;
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 1);
      v11 = **v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v12 = v11(v10, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v25);
      v5 = v12;
      if ( v12 < 0 )
      {
        v23 = 331LL;
      }
      else
      {
        v13 = *(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)v25 + 40LL);
        pv = 0LL;
        v12 = v13(v25, &pv);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v14 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
          }
LABEL_20:
          if ( !pv )
          {
            goto LABEL_21;
          }
          goto LABEL_32;
        }
        v23 = 332LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_58;
    }
    if ( !memcmp_0(&Buf1, &CLSID_AssocStarElement, 0x10uLL) )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&v25,
                                            L"*",
                                            0xFFFFFFFFFFFFFFFFuLL,
                                            v7);
      if ( &pv != cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
          &pv,
          cotaskmem_string_nothrow);
      }
      if ( v25 )
      {
        CoTaskMemFree(v25);
      }
      if ( !pv )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          337LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
          (const char *)0x8007000ELL);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        v18 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        return (unsigned int)v5;
      }
LABEL_32:
      if ( !CRegistryVerbArray::ShouldOptimizeForInvoke(this, (const unsigned __int16 *)pv) )
      {
        p_hKey = 0LL;
        *(_QWORD *)v29 = 0LL;
        ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(
                             (__int64)pv,
                             *((unsigned int *)this + 9),
                             (__int64)v29,
                             (__int64)&p_hKey);
        v5 = ContextMenuVerbs;
        if ( ContextMenuVerbs < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            363LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
            (const char *)(unsigned int)ContextMenuVerbs);
        }
        else
        {
          v5 = CRegistryVerbArray::AddStateRepoVerbsHelper((IUnknown **)this, &Buf1, v29[0], p_hKey, 0);
          if ( v5 >= 0 )
          {
            if ( p_hKey )
            {
              CoTaskMemFree(p_hKey);
            }
            goto LABEL_21;
          }
        }
        wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&p_hKey);
        goto LABEL_58;
      }
LABEL_21:
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_23;
    }
    if ( memcmp_0(&Buf1, &CLSID_AssocShellElement, 0x10uLL) )
    {
      goto LABEL_21;
    }
    hKey = 0LL;
    p_hKey = (struct _GUID *)&hKey;
    *(_QWORD *)v29 = 0LL;
    v30 = 1;
    v5 = AssocKeyFromElement(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1), 0x20019u, (__int64)v29);
    if ( v30 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)p_hKey,
        *(HKEY *)v29);
    }
    if ( v5 < 0 )
    {
      v22 = 342LL;
    }
    else
    {
      p_hKey = (struct _GUID *)L"Directory\\Background";
      *(_QWORD *)v29 = 20LL;
      if ( !DoesKeyNameContain(hKey, (__int64)&p_hKey) )
      {
        p_hKey = (struct _GUID *)L"DesktopBackground";
        *(_QWORD *)v29 = 17LL;
        if ( DoesKeyNameContain(hKey, (__int64)&p_hKey) )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v25,
            (char *)L"DesktopBackground",
            0x11uLL,
            v9);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            &pv,
            &v25);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v25);
          if ( !pv )
          {
            v5 = -2147024882;
            v22 = 351LL;
            goto LABEL_48;
          }
        }
        goto LABEL_14;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v25,
        (char *)L"Directory\\Background",
        0x14uLL,
        v8);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        &v25);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v25);
      if ( pv )
      {
LABEL_14:
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        goto LABEL_20;
      }
      v5 = -2147024882;
      v22 = 346LL;
    }
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v5);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_58:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    goto LABEL_59;
  }
  v20 = CRegistryVerbArray::AddCloudFilesVerbs((IUnknown **)this);
  if ( v20 < 0 )
  {
    v5 = v20;
LABEL_59:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    return (unsigned int)v5;
  }
LABEL_23:
  v15 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
