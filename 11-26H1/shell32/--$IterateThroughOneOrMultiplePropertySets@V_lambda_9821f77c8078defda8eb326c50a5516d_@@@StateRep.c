/*
 * XREFs of ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18004E3CC
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18004ECCC (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x18004D674 (--$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18004D8B0 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18004DD5C (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18004DDC0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18004ECA0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18004F53C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18004F7AC (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18004F7D0 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18004FBD0 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800503B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@_K@wil@@QEAAXXZ @ 0x1801F903C (-reset@-$unique_any_array_ptr@PEAUIInspectable@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(
        __int64 (__fastcall ***this)(StateRepoHelpers *, GUID *, NewMenuEntry **),
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall *v5)(StateRepoHelpers *, GUID *, NewMenuEntry **); // rbx
  int v6; // eax
  StateRepoHelpers *v7; // r14
  NewMenuEntry *v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // eax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  NewMenuEntry *v14; // rcx
  __int64 v15; // rdi
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, char *, HSTRING_HEADER *); // rbx
  unsigned int i; // edi
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v19; // r12
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // r15
  HRESULT v23; // eax
  int v24; // edx
  unsigned int v25; // r8d
  int v26; // eax
  __int64 v27; // r15
  HRESULT v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  int v31; // eax
  char v32; // bl
  __int64 v33; // rcx
  char *Reserved1; // rbx
  char *v35; // rdi
  __int64 v36; // rcx
  HSTRING *v38; // r9
  int v39; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  StateRepoNewMenuCache *v41; // rcx
  NewMenuEntry *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  const WCHAR *v45; // rax
  unsigned int v46; // edx
  NewMenuEntry *v47; // rbx
  const unsigned __int16 *v48; // rax
  StateRepoNewMenuCache *v49; // rcx
  NewMenuEntry *v50; // rcx
  __int64 v51; // rcx
  NewMenuEntry *v52; // rcx
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  unsigned int v57; // edx
  NewMenuEntry *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  NewMenuEntry *v65; // rcx
  unsigned __int64 v66; // r9
  __int64 v67; // rdx
  void **v68; // [rsp+20h] [rbp-59h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  LPWSTR ppwsz; // [rsp+50h] [rbp-29h] BYREF
  struct _GUID v72; // [rsp+58h] [rbp-21h] BYREF
  NewMenuEntry *v73; // [rsp+68h] [rbp-11h] BYREF
  __int64 v74; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER pv; // [rsp+78h] [rbp-1h] BYREF
  __int64 v76; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v74 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
  v74 = 0LL;
  v73 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
  v6 = v5((StateRepoHelpers *)this, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v73);
  v7 = (StateRepoHelpers *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h";
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_57;
  }
  *(_QWORD *)&v72.Data1 = 0LL;
  v8 = v73;
  v9 = *(_QWORD *)v73;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
  v76 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(8u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&pv, L"FileType", v10, 8u);
  v11 = (*(__int64 (__fastcall **)(NewMenuEntry *, __int64, struct _GUID *))(v9 + 48))(v8, v76, &v72);
  if ( v11 < 0 )
  {
    if ( v11 != -2147483637 )
    {
      v66 = (unsigned int)v11;
      v67 = 68LL;
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v67,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
      goto LABEL_59;
    }
    v51 = *(_QWORD *)&v72.Data1;
    if ( *(_QWORD *)&v72.Data1 )
    {
      *(_QWORD *)&v72.Data1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
LABEL_57:
    v52 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(NewMenuEntry *))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_59;
  }
  v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v72.Data1)(
          *(_QWORD *)&v72.Data1,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v74);
  if ( (unsigned int)(v12 + 2147467263) > 1 )
  {
    if ( v12 >= 0 )
    {
      v64 = *(_QWORD *)&v72.Data1;
      if ( *(_QWORD *)&v72.Data1 )
      {
        *(_QWORD *)&v72.Data1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      v65 = v73;
      if ( v73 )
      {
        v73 = 0LL;
        (*(void (__fastcall **)(NewMenuEntry *))(*(_QWORD *)v65 + 16LL))(v65);
      }
      goto LABEL_9;
    }
    v66 = (unsigned int)v12;
    v67 = 71LL;
    goto LABEL_95;
  }
  v13 = *(_QWORD *)&v72.Data1;
  if ( *(_QWORD *)&v72.Data1 )
  {
    *(_QWORD *)&v72.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v73;
  if ( v73 )
  {
    v73 = 0LL;
    (*(void (__fastcall **)(NewMenuEntry *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v12 >= 0 )
  {
LABEL_9:
    *(_OWORD *)&pv.Reserved.Reserved1 = 0uLL;
    v15 = v74;
    v17 = *(__int64 (__fastcall **)(__int64, char *, HSTRING_HEADER *))(*(_QWORD *)v74 + 304LL);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
    hstringHeader.Reserved.Reserved1 = &pv;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
    hstringHeader.Reserved.Reserved2[12] = 1;
    v16 = v17(v15, &hstringHeader.Reserved.Reserved2[8], &pv);
    LODWORD(v17) = v16;
    if ( hstringHeader.Reserved.Reserved2[12] )
      *((_QWORD *)hstringHeader.Reserved.Reserved1 + 1) = *(unsigned int *)&hstringHeader.Reserved.Reserved2[8];
    if ( v16 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( (unsigned __int64)i >= *(_QWORD *)&pv.Reserved.Reserved2[8] )
        {
          Reserved1 = (char *)pv.Reserved.Reserved1;
          if ( pv.Reserved.Reserved1 )
          {
            v35 = (char *)pv.Reserved.Reserved1 + 8 * *(_QWORD *)&pv.Reserved.Reserved2[8];
            if ( 8LL * *(_QWORD *)&pv.Reserved.Reserved2[8] )
            {
              do
              {
                if ( *(_QWORD *)Reserved1 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)Reserved1 + 16LL))(*(_QWORD *)Reserved1);
                Reserved1 += 8;
              }
              while ( Reserved1 != v35 );
              Reserved1 = (char *)pv.Reserved.Reserved1;
            }
            CoTaskMemFree(Reserved1);
          }
          goto LABEL_32;
        }
        v7 = (StateRepoHelpers *)*((_QWORD *)pv.Reserved.Reserved1 + i);
        v19 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a3 + 16);
        v20 = *(_QWORD *)(a3 + 8);
        *(_QWORD *)&v72.Data1 = 0LL;
        v21 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, struct _GUID *))v7)(
                v7,
                &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                &v72);
        LODWORD(v17) = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD0,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v21);
          v61 = *(_QWORD *)&v72.Data1;
          if ( *(_QWORD *)&v72.Data1 )
          {
            *(_QWORD *)&v72.Data1 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          }
LABEL_77:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C6,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_72;
        }
        v72.Data4[0] = 0;
        v17 = *(__int64 (__fastcall **)(__int64, char *, HSTRING_HEADER *))&v72.Data1;
        v22 = **(_QWORD **)&v72.Data1;
        string = 0LL;
        v23 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
        if ( v23 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23, v24, v25);
          goto LABEL_101;
        }
        v26 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned __int8 *))(v22 + 64))(v17, string, v72.Data4);
        LODWORD(v17) = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v26);
          v63 = *(_QWORD *)&v72.Data1;
          if ( *(_QWORD *)&v72.Data1 )
          {
            *(_QWORD *)&v72.Data1 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
          }
          goto LABEL_77;
        }
        v72.Data4[1] = 0;
        v17 = *(__int64 (__fastcall **)(__int64, char *, HSTRING_HEADER *))&v72.Data1;
        v27 = **(_QWORD **)&v72.Data1;
        string = 0LL;
        v28 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
        if ( v28 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28, v29, v30);
          __debugbreak();
        }
        v31 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned __int8 *))(v27 + 64))(v17, string, &v72.Data4[1]);
        LODWORD(v17) = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD7,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v31);
          v60 = *(_QWORD *)&v72.Data1;
          if ( *(_QWORD *)&v72.Data1 )
          {
            *(_QWORD *)&v72.Data1 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
          goto LABEL_77;
        }
        if ( v72.Data4[0] || (v32 = 0, v72.Data4[1]) )
          v32 = 1;
        v33 = *(_QWORD *)&v72.Data1;
        if ( *(_QWORD *)&v72.Data1 )
        {
          *(_QWORD *)&v72.Data1 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        if ( v32 )
          break;
LABEL_24:
        ;
      }
      *(_QWORD *)&v72.Data1 = 0LL;
      WindowsDeleteString(0LL);
      *(_QWORD *)&v72.Data1 = 0LL;
      v39 = StateRepoHelpers::LookupStringInPropertySet(
              v7,
              (struct IInspectable *)&stru_18063F860,
              (const unsigned __int16 *)&v72,
              v38);
      LODWORD(v17) = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CB,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v39);
        goto LABEL_71;
      }
      v73 = 0LL;
      hstringHeader.Reserved.Reserved1 = &v73;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      hstringHeader.Reserved.Reserved2[16] = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)&v72.Data1, 0LL);
      LODWORD(v17) = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                       v41,
                       StringRawBuffer,
                       v19,
                       (struct IInspectable *)v7,
                       (struct NewMenuEntry **)&hstringHeader.Reserved.Reserved2[8]);
      if ( hstringHeader.Reserved.Reserved2[16] )
      {
        v42 = *(NewMenuEntry **)hstringHeader.Reserved.Reserved1;
        *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
        if ( v42 )
          NewMenuEntry::`scalar deleting destructor'(v42, (unsigned int)v42);
      }
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CE,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        v58 = v73;
        v73 = 0LL;
        if ( v58 )
          NewMenuEntry::`scalar deleting destructor'(v58, v57);
LABEL_71:
        WindowsDeleteString(*(HSTRING *)&v72.Data1);
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x205,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          (const char *)(unsigned int)v17);
        wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
        v59 = v74;
        if ( v74 )
        {
          v74 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        }
        return (unsigned int)v17;
      }
      ppwsz = (LPWSTR)WindowsGetStringRawBuffer(*(HSTRING *)&v72.Data1, 0LL);
      v43 = *(_QWORD *)(v20 + 16);
      if ( v43
        && (v44 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v43,
                    *(unsigned int *)(v20 + 4),
                    &ppwsz),
            *(_DWORD *)v44 == 1) )
      {
        v47 = *(NewMenuEntry **)(v44 + 16);
        v48 = WindowsGetStringRawBuffer(*(HSTRING *)&v72.Data1, 0LL);
        if ( StateRepoNewMenuCache::IsDefaultHandler(v49, v48, v19) )
        {
          ppwsz = (LPWSTR)v73;
          hstringHeader.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(*(HSTRING *)&v72.Data1, 0LL);
          if ( CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                 v20,
                 0,
                 &hstringHeader,
                 &ppwsz) >= 0 )
          {
            if ( v47 )
              NewMenuEntry::`scalar deleting destructor'(v47, v46);
            goto LABEL_49;
          }
        }
      }
      else
      {
        hstringHeader.Reserved.Reserved1 = v73;
        ppwsz = 0LL;
        v45 = WindowsGetStringRawBuffer(*(HSTRING *)&v72.Data1, 0LL);
        if ( SHStrDupW(v45, &ppwsz) >= 0 )
        {
          if ( CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                 v20,
                 1,
                 &ppwsz,
                 &hstringHeader) >= 0 )
          {
            hstringHeader.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(*(HSTRING *)&v72.Data1, 0LL);
            FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>((const WCHAR **)&hstringHeader);
LABEL_49:
            v50 = 0LL;
LABEL_50:
            v73 = 0LL;
            if ( v50 )
              NewMenuEntry::`scalar deleting destructor'(v50, v46);
            WindowsDeleteString(*(HSTRING *)&v72.Data1);
            goto LABEL_24;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v50 = v73;
      goto LABEL_50;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
    v62 = v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    return (unsigned int)v17;
  }
LABEL_59:
  *(_QWORD *)&v72.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
  LODWORD(v17) = StateRepoHelpers::LookupInPropertySet(
                   (StateRepoHelpers *)this,
                   (struct IInspectable *)L"FileType",
                   (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   &v72,
                   v68);
  if ( (int)v17 < 0 )
  {
LABEL_101:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x77, (int)v7, (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
    return (unsigned int)v17;
  }
  v53 = _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(a3, *(StateRepoHelpers **)&v72.Data1);
  LODWORD(v17) = v53;
  if ( v53 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v53);
    v55 = *(_QWORD *)&v72.Data1;
    if ( *(_QWORD *)&v72.Data1 )
    {
      *(_QWORD *)&v72.Data1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return (unsigned int)v17;
  }
  v54 = *(_QWORD *)&v72.Data1;
  if ( *(_QWORD *)&v72.Data1 )
  {
    *(_QWORD *)&v72.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
LABEL_32:
  v36 = v74;
  if ( v74 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  return 0LL;
}
