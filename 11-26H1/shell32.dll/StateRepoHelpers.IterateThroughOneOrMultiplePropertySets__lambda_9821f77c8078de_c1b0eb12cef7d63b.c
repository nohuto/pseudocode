/*
 * XREFs of ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callees:
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@_K@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(
        __int64 (__fastcall ***this)(StateRepoHelpers *, GUID *, NewMenuEntry **),
        __int64 a2,
        HSTRING_HEADER *a3)
{
  __int64 (__fastcall *v5)(StateRepoHelpers *, GUID *, NewMenuEntry **); // rbx
  int v6; // eax
  unsigned __int64 **v7; // r14
  NewMenuEntry *v8; // rdi
  __int64 v9; // rbx
  UINT32 v10; // eax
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
  int v24; // eax
  __int64 v25; // r15
  HRESULT v26; // eax
  int v27; // eax
  char v28; // bl
  __int64 v29; // rcx
  char *Reserved1; // rbx
  char *v31; // rdi
  __int64 v32; // rcx
  HSTRING *v34; // r9
  int v35; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  StateRepoNewMenuCache *v37; // rcx
  void **v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  const WCHAR *v41; // rax
  void **v42; // rbx
  const unsigned __int16 *v43; // rax
  StateRepoNewMenuCache *v44; // rcx
  void **v45; // rcx
  __int64 v46; // rcx
  NewMenuEntry *v47; // rcx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  void **v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  NewMenuEntry *v59; // rcx
  unsigned __int64 v60; // r9
  __int64 v61; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER ppwsz; // [rsp+50h] [rbp-29h] BYREF
  NewMenuEntry *v65; // [rsp+68h] [rbp-11h] BYREF
  __int64 v66; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER pv; // [rsp+78h] [rbp-1h] BYREF
  __int64 v68; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v66 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
  v66 = 0LL;
  v65 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  v6 = v5((StateRepoHelpers *)this, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v65);
  v7 = (unsigned __int64 **)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h";
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_57;
  }
  *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
  v8 = v65;
  v9 = *(_QWORD *)v65;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz.Reserved.Reserved2[8]);
  v68 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(8u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&pv, L"FileType", v10, 8u);
  v11 = (*(__int64 (__fastcall **)(NewMenuEntry *, __int64, char *))(v9 + 48))(v8, v68, &ppwsz.Reserved.Reserved2[8]);
  if ( v11 < 0 )
  {
    if ( v11 != -2147483637 )
    {
      v60 = (unsigned int)v11;
      v61 = 68LL;
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v61,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)v60);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz.Reserved.Reserved2[8]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
      goto LABEL_59;
    }
    v46 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
    if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
    {
      *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
LABEL_57:
    v47 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(NewMenuEntry *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    goto LABEL_59;
  }
  v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppwsz.Reserved.Reserved2[8])(
          *(_QWORD *)&ppwsz.Reserved.Reserved2[8],
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v66);
  if ( (unsigned int)(v12 + 2147467263) > 1 )
  {
    if ( v12 >= 0 )
    {
      v58 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
      if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
      {
        *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      }
      v59 = v65;
      if ( v65 )
      {
        v65 = 0LL;
        (*(void (__fastcall **)(NewMenuEntry *))(*(_QWORD *)v59 + 16LL))(v59);
      }
      goto LABEL_9;
    }
    v60 = (unsigned int)v12;
    v61 = 71LL;
    goto LABEL_95;
  }
  v13 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
  if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
  {
    *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v65;
  if ( v65 )
  {
    v65 = 0LL;
    (*(void (__fastcall **)(NewMenuEntry *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v12 >= 0 )
  {
LABEL_9:
    *(_OWORD *)&pv.Reserved.Reserved1 = 0uLL;
    v15 = v66;
    v17 = *(__int64 (__fastcall **)(__int64, char *, HSTRING_HEADER *))(*(_QWORD *)v66 + 304LL);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
    hstringHeader.Reserved.Reserved1 = &pv;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
    hstringHeader.Reserved.Reserved2[12] = 1;
    v16 = v17(v15, &hstringHeader.Reserved.Reserved2[8], &pv);
    LODWORD(v17) = v16;
    if ( hstringHeader.Reserved.Reserved2[12] )
    {
      *((_QWORD *)hstringHeader.Reserved.Reserved1 + 1) = *(unsigned int *)&hstringHeader.Reserved.Reserved2[8];
    }
    if ( v16 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( (unsigned __int64)i >= *(_QWORD *)&pv.Reserved.Reserved2[8] )
        {
          Reserved1 = (char *)pv.Reserved.Reserved1;
          if ( pv.Reserved.Reserved1 )
          {
            v31 = (char *)pv.Reserved.Reserved1 + 8 * *(_QWORD *)&pv.Reserved.Reserved2[8];
            if ( 8LL * *(_QWORD *)&pv.Reserved.Reserved2[8] )
            {
              do
              {
                if ( *(_QWORD *)Reserved1 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)Reserved1 + 16LL))(*(_QWORD *)Reserved1);
                }
                Reserved1 += 8;
              }
              while ( Reserved1 != v31 );
              Reserved1 = (char *)pv.Reserved.Reserved1;
            }
            CoTaskMemFree(Reserved1);
          }
          goto LABEL_32;
        }
        v7 = (unsigned __int64 **)*((_QWORD *)pv.Reserved.Reserved1 + i);
        v19 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)&a3->Reserved.Reserved2[16];
        v20 = *(_QWORD *)&a3->Reserved.Reserved2[8];
        *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
        v21 = ((__int64 (__fastcall *)(unsigned __int64 **, GUID *, char *))**v7)(
                v7,
                &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                &ppwsz.Reserved.Reserved2[8]);
        LODWORD(v17) = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            208LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v21);
          v55 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
          if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
          {
            *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
          }
LABEL_77:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            454LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_72;
        }
        ppwsz.Reserved.Reserved2[16] = 0;
        v17 = *(__int64 (__fastcall **)(__int64, char *, HSTRING_HEADER *))&ppwsz.Reserved.Reserved2[8];
        v22 = **(_QWORD **)&ppwsz.Reserved.Reserved2[8];
        string = 0LL;
        v23 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
        if ( v23 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
          goto LABEL_101;
        }
        v24 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, char *))(v22 + 64))(
                v17,
                string,
                &ppwsz.Reserved.Reserved2[16]);
        LODWORD(v17) = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            213LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v24);
          v57 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
          if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
          {
            *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          goto LABEL_77;
        }
        ppwsz.Reserved.Reserved2[17] = 0;
        v17 = *(__int64 (__fastcall **)(__int64, char *, HSTRING_HEADER *))&ppwsz.Reserved.Reserved2[8];
        v25 = **(_QWORD **)&ppwsz.Reserved.Reserved2[8];
        string = 0LL;
        v26 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
        if ( v26 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
          __debugbreak();
        }
        v27 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, char *))(v25 + 64))(
                v17,
                string,
                &ppwsz.Reserved.Reserved2[17]);
        LODWORD(v17) = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            215LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v27);
          v54 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
          if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
          {
            *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
          }
          goto LABEL_77;
        }
        if ( ppwsz.Reserved.Reserved2[16] || (v28 = 0, ppwsz.Reserved.Reserved2[17]) )
        {
          v28 = 1;
        }
        v29 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
        if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
        {
          *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        if ( v28 )
        {
          break;
        }
LABEL_24:
        ;
      }
      *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
      WindowsDeleteString(0LL);
      *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
      v35 = StateRepoHelpers::LookupStringInPropertySet(
              v7,
              (const WCHAR *)&stru_18063F860,
              (const unsigned __int16 *)&ppwsz.Reserved.Reserved2[8],
              v34);
      LODWORD(v17) = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          459LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v35);
        goto LABEL_71;
      }
      v65 = 0LL;
      hstringHeader.Reserved.Reserved1 = &v65;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      hstringHeader.Reserved.Reserved2[16] = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)&ppwsz.Reserved.Reserved2[8], 0LL);
      LODWORD(v17) = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                       v37,
                       StringRawBuffer,
                       v19,
                       (struct IInspectable *)v7,
                       (struct NewMenuEntry **)&hstringHeader.Reserved.Reserved2[8]);
      if ( hstringHeader.Reserved.Reserved2[16] )
      {
        v38 = *(void ***)hstringHeader.Reserved.Reserved1;
        *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
        if ( v38 )
        {
          NewMenuEntry::`scalar deleting destructor'(v38);
        }
      }
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          462LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        v52 = (void **)v65;
        v65 = 0LL;
        if ( v52 )
        {
          NewMenuEntry::`scalar deleting destructor'(v52);
        }
LABEL_71:
        WindowsDeleteString(*(HSTRING *)&ppwsz.Reserved.Reserved2[8]);
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          517LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          113LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          (const char *)(unsigned int)v17);
        wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
        v53 = v66;
        if ( v66 )
        {
          v66 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        return (unsigned int)v17;
      }
      ppwsz.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(*(HSTRING *)&ppwsz.Reserved.Reserved2[8], 0LL);
      v39 = *(_QWORD *)(v20 + 16);
      if ( v39
        && (v40 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v39,
                    *(_DWORD *)(v20 + 4),
                    (const unsigned __int16 **)&ppwsz),
            *(_DWORD *)v40 == 1) )
      {
        v42 = *(void ***)(v40 + 16);
        v43 = WindowsGetStringRawBuffer(*(HSTRING *)&ppwsz.Reserved.Reserved2[8], 0LL);
        if ( StateRepoNewMenuCache::IsDefaultHandler(v44, v43, v19) )
        {
          ppwsz.Reserved.Reserved1 = v65;
          hstringHeader.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(
                                                      *(HSTRING *)&ppwsz.Reserved.Reserved2[8],
                                                      0LL);
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v20,
                      0,
                      (const unsigned __int16 **)&hstringHeader,
                      &ppwsz) >= 0 )
          {
            if ( v42 )
            {
              NewMenuEntry::`scalar deleting destructor'(v42);
            }
            goto LABEL_49;
          }
        }
      }
      else
      {
        hstringHeader.Reserved.Reserved1 = v65;
        ppwsz.Reserved.Reserved1 = 0LL;
        v41 = WindowsGetStringRawBuffer(*(HSTRING *)&ppwsz.Reserved.Reserved2[8], 0LL);
        if ( SHStrDupW(v41, (LPWSTR *)&ppwsz) >= 0 )
        {
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v20,
                      1,
                      (const unsigned __int16 **)&ppwsz,
                      &hstringHeader) >= 0 )
          {
            hstringHeader.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(
                                                        *(HSTRING *)&ppwsz.Reserved.Reserved2[8],
                                                        0LL);
            FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>((const WCHAR **)&hstringHeader);
LABEL_49:
            v45 = 0LL;
LABEL_50:
            v65 = 0LL;
            if ( v45 )
            {
              NewMenuEntry::`scalar deleting destructor'(v45);
            }
            WindowsDeleteString(*(HSTRING *)&ppwsz.Reserved.Reserved2[8]);
            goto LABEL_24;
          }
          CoTaskMemFree(ppwsz.Reserved.Reserved1);
        }
      }
      v45 = (void **)v65;
      goto LABEL_50;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
    v56 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return (unsigned int)v17;
  }
LABEL_59:
  *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz.Reserved.Reserved2[8]);
  LODWORD(v17) = StateRepoHelpers::LookupInPropertySet(
                   (StateRepoHelpers *)this,
                   L"FileType",
                   (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   (const struct _GUID *)&ppwsz.Reserved.Reserved2[8]);
  if ( (int)v17 < 0 )
  {
LABEL_101:
    wil::details::in1diag3::Return_Hr(retaddr, 119LL, (__int64)v7, (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz.Reserved.Reserved2[8]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    return (unsigned int)v17;
  }
  v48 = _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(
          (__int64)a3,
          *(unsigned __int64 ***)&ppwsz.Reserved.Reserved2[8]);
  LODWORD(v17) = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v48);
    v50 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
    if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
    {
      *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    return (unsigned int)v17;
  }
  v49 = *(_QWORD *)&ppwsz.Reserved.Reserved2[8];
  if ( *(_QWORD *)&ppwsz.Reserved.Reserved2[8] )
  {
    *(_QWORD *)&ppwsz.Reserved.Reserved2[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
LABEL_32:
  v32 = v66;
  if ( v66 )
  {
    v66 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return 0LL;
}
