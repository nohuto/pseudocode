/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1802A392C
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1804EDCF4 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18022BDDC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1802A408C (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1804EC930 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804ED290 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804ED30C (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804EE56C (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // r13
  char v9; // di
  const WCHAR *v10; // rax
  HRESULT v11; // eax
  signed int v12; // ebx
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  LPVOID v15; // rdi
  __int64 (__fastcall *v16)(LPVOID, __int64, int *); // rbx
  LPVOID v17; // rdi
  __int64 (__fastcall *v18)(LPVOID, __int64, const WCHAR *, _QWORD); // rbx
  const WCHAR *v19; // r8
  int v20; // eax
  unsigned int v21; // ebx
  HRESULT v22; // eax
  int v23; // eax
  __int64 v24; // rax
  wchar_t *v25; // rax
  _WORD *v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v30; // eax
  wil::details::in1diag3 *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, _QWORD, LPVOID *); // rbx
  LPVOID v35; // rdi
  __int64 (__fastcall *v36)(LPVOID, int *); // rbx
  HRESULT v37; // eax
  signed int v38; // eax
  void **v39; // rax
  unsigned __int16 **v40; // r8
  int v41; // eax
  __int64 v42; // rdi
  __int64 (__fastcall *v43)(__int64, _QWORD, LPVOID, int *); // rbx
  __int64 v44; // rdi
  __int64 (__fastcall *v45)(__int64, _QWORD, __int64, int *); // rbx
  unsigned int v46; // r8d
  HSTRING Reserved1; // rdi
  const WCHAR **v48; // rcx
  const WCHAR *v49; // rdx
  HSTRING v50; // rbx
  const WCHAR **v51; // rcx
  __int64 v52; // rax
  int v53; // eax
  __int64 v54; // rdx
  WCHAR *v55; // rax
  __int64 v56; // rax
  int *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v60; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v61; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  UINT32 length[2]; // [rsp+80h] [rbp-80h] BYREF
  int v64[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER ppszPathOut; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v68; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D8h] [rbp-28h]
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v61 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v68, &v61, a3);
  length[0] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, length);
  v8 = &pszStart;
  if ( length[0] >= 5 && CompareStringOrdinal(StringRawBuffer, 5, L"file:", 5, 1) == 2 )
  {
    v9 = 1;
    goto LABEL_7;
  }
  length[0] = 0;
  v10 = WindowsGetStringRawBuffer(string, length);
  if ( length[0] >= 0xB && CompareStringOrdinal(v10, 11, L"ms-appdata:", 11, 1) == 2 )
  {
    v9 = 0;
LABEL_7:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v11 = CoCreateInstance(
            &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0LL,
            1u,
            &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &ppv);
    v12 = v11;
    v13 = retaddr;
    if ( v11 >= 0 )
    {
      if ( v9 )
      {
        v15 = ppv;
        v16 = *(__int64 (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)ppv + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
        v65 = -1LL;
        v66 = -1LL;
        v11 = v16(v15, a3, v64);
        v12 = v11;
        v13 = retaddr;
        if ( v11 >= 0 )
        {
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_60;
        }
        v14 = 285LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v12 = -2147024809;
          goto LABEL_19;
        }
        v17 = ppv;
        v18 = *(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
        v65 = -1LL;
        v66 = -1LL;
        v19 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
          v19 = *(const WCHAR **)(a1 + 48);
        bIgnoreCase = v64;
        v11 = v18(v17, a3, v19, 0LL);
        v12 = v11;
        v13 = retaddr;
        if ( v11 >= 0 )
          goto LABEL_19;
        v14 = 291LL;
      }
    }
    else
    {
      v14 = 281LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v13,
      (void *)v14,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v11);
    goto LABEL_19;
  }
  v20 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1);
  v21 = v20;
  if ( !*(_BYTE *)(a1 + 46) || (unsigned int)(v20 + 2147024894) > 1 && v20 != -2147023728 )
  {
    if ( v20 < 0 )
    {
      if ( v20 != -2147024891 && (unsigned int)(v20 + 2147024894) > 1 && v20 != -2147023728 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v20);
      goto LABEL_73;
    }
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v25 = wcschr((const wchar_t *)a3, 0x3Fu);
        v12 = v25 == 0LL ? 0x8000FFFF : 0;
        if ( v25 )
        {
          v26 = v25 + 1;
          v27 = -1LL;
          do
            ++v27;
          while ( v26[v27] );
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v64,
                  v26,
                  v27 - 1);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14A,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v12);
        }
        *(_QWORD *)length = 0LL;
        ppv = 0LL;
        if ( v12 < 0 )
          goto LABEL_48;
        v28 = *(_QWORD *)(a1 + 8);
        v29 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v28 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
        v30 = v29(v28, *(_QWORD *)v64, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
        v12 = v30;
        v31 = retaddr;
        if ( v30 >= 0 )
        {
          v33 = *(_QWORD *)length;
          v34 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(**(_QWORD **)length + 56LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v30 = v34(v33, *(_QWORD *)(a1 + 16), &ppv);
          v12 = v30;
          v31 = retaddr;
          if ( v30 >= 0 )
          {
            v35 = ppv;
            v36 = *(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
            v65 = -1LL;
            v66 = -1LL;
            v30 = v36(v35, v64);
            v12 = v30;
            v31 = retaddr;
            if ( v30 >= 0 )
            {
LABEL_48:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
              goto LABEL_60;
            }
            v32 = 357LL;
          }
          else
          {
            v32 = 346LL;
          }
        }
        else
        {
          v32 = 341LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v31,
          (void *)v32,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v30);
        goto LABEL_48;
      }
      v37 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v37);
        goto LABEL_61;
      }
      v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v64,
              pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 45)
        && ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)string, (HSTRING)0x80070490LL) )
      {
        ppv = 0LL;
        v39 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&ppv);
        v41 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                (ShellMRTHelper::Common *)string,
                (HSTRING)v39,
                v40);
        v12 = v41;
        if ( v41 >= 0 )
        {
          v42 = *(_QWORD *)(a1 + 8);
          v43 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, int *))(*(_QWORD *)v42 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
          v65 = -1LL;
          v66 = -1LL;
          v12 = v43(v42, *(_QWORD *)(a1 + 16), ppv, v64);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19B,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v41);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&ppv);
LABEL_60:
        if ( v12 >= 0 )
        {
LABEL_71:
          v56 = *(_QWORD *)v64;
          *(_QWORD *)v64 = 0LL;
          v66 = 0LL;
          v65 = 0LL;
          *a4 = v56;
          goto LABEL_72;
        }
LABEL_61:
        ppv = 0LL;
        WindowsDeleteString(0LL);
        ppv = 0LL;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v61, v46)[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
        v49 = &pszStart;
        if ( *v48 )
          v49 = *v48;
        v50 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             v49,
                             *(_DWORD *)(a1 + 56))
                         + 24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
        if ( *v51 )
          v8 = *v51;
        v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, v8, *(_DWORD *)(a1 + 80));
        v53 = ShellMRTHelper::Common::TryFallbackToFilePath(
                *(ShellMRTHelper::Common **)(v52 + 24),
                v50,
                Reserved1,
                (HSTRING)&ppv,
                (HSTRING *)bIgnoreCase);
        v21 = v53;
        if ( v53 < 0 )
        {
          v54 = 457LL;
LABEL_67:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v54,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v53);
          WindowsDeleteString((HSTRING)ppv);
          ppv = 0LL;
          goto LABEL_73;
        }
        length[0] = 0;
        v55 = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)ppv, length);
        v53 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v64,
                v55,
                length[0]);
        v21 = v53;
        if ( v53 < 0 )
        {
          v54 = 461LL;
          goto LABEL_67;
        }
        WindowsDeleteString((HSTRING)ppv);
        goto LABEL_71;
      }
      v44 = *(_QWORD *)(a1 + 8);
      v45 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v44 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
      v65 = -1LL;
      v66 = -1LL;
      v38 = v45(v44, *(_QWORD *)(a1 + 16), a3, v64);
    }
    v12 = v38;
    goto LABEL_60;
  }
  memset(&ppszPathOut, 0, sizeof(ppszPathOut));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
  v22 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
  v21 = v22;
  if ( v22 >= 0 )
  {
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v64,
            ppszPathOut.Reserved.Reserved1,
            0xFFFFFFFFFFFFFFFFuLL);
    v21 = v23;
    if ( v23 >= 0 )
    {
      v24 = *(_QWORD *)v64;
      *(_QWORD *)v64 = 0LL;
      v66 = 0LL;
      v65 = 0LL;
      *a4 = v24;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_72:
      v21 = 0;
      goto LABEL_73;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v23);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v22);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  }
LABEL_73:
  string = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
  return v21;
}
