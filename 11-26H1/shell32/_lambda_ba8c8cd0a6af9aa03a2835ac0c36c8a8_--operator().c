/*
 * XREFs of _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator() @ 0x1805C2D5C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___::Run @ 0x1805C5000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1805A2BBC (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805A3108 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805A6CA8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805C1218 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     PostAppToastNotification @ 0x1805C4528 (PostAppToastNotification.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805CB300 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, void **); // rbx
  void **v9; // rax
  int v10; // eax
  HINSTANCE v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  HINSTANCE v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  HINSTANCE v17; // rax
  HINSTANCE v18; // rax
  HMODULE v20; // [rsp+30h] [rbp-29h] BYREF
  void *v21; // [rsp+38h] [rbp-21h] BYREF
  __int64 v22; // [rsp+40h] [rbp-19h]
  __int64 v23; // [rsp+48h] [rbp-11h]
  LPVOID v24[3]; // [rsp+50h] [rbp-9h] BYREF
  void *v25[3]; // [rsp+68h] [rbp+Fh] BYREF
  void *v26; // [rsp+80h] [rbp+27h] BYREF
  __int64 v27; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v2 = AssocCreateElement(&CLSID_AssocProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v28);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 795LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)v4);
    goto LABEL_32;
  }
  v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v28)[4])(
         v28,
         **(_QWORD **)a1);
  if ( v3 != -2147023741 )
  {
    if ( v3 < 0 )
    {
      v4 = (unsigned int)v3;
      v5 = 798LL;
      goto LABEL_7;
    }
    v27 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v28, &v27);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x320,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v6);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_32;
    }
    v26 = 0LL;
    v7 = v27;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v27 + 24LL);
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
    v10 = v8(v7, 35061768LL, 0LL, v9);
    v3 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x322,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v10);
LABEL_30:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
      goto LABEL_31;
    }
    v20 = 0LL;
    memset(v25, 0, sizeof(v25));
    memset(v24, 0, sizeof(v24));
    if ( IsBrowserExtension(**(LPCWCH **)(a1 + 8)) )
    {
      v11 = Shell32Instance::get(&v20);
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v25,
              v11,
              0xC923u);
      v3 = v12;
      if ( v12 < 0 )
      {
        v13 = 809LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v12);
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
        Shell32Instance::~Shell32Instance(&v20);
        goto LABEL_30;
      }
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v14 = Shell32Instance::get(&v20);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              v14,
              0xC924u);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 811LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
        goto LABEL_29;
      }
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              v24,
              v21,
              v26);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 812LL;
        goto LABEL_18;
      }
    }
    else
    {
      v17 = Shell32Instance::get(&v20);
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v25,
              v17,
              0xC921u);
      v3 = v12;
      if ( v12 < 0 )
      {
        v13 = 816LL;
        goto LABEL_15;
      }
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v18 = Shell32Instance::get(&v20);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              v18,
              0xC922u);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 818LL;
        goto LABEL_18;
      }
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              v24,
              v21,
              **(_QWORD **)(a1 + 8),
              v26);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 819LL;
        goto LABEL_18;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    v3 = PostAppToastNotification(v25[0], v24[0]);
    goto LABEL_29;
  }
  v3 = -2147023741;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return (unsigned int)v3;
}
