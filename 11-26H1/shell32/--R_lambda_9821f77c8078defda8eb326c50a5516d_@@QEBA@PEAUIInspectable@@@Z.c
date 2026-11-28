/*
 * XREFs of ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18004D8B0
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18004E3CC (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x18004D674 (--$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18004DD5C (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18004DDC0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18004ECA0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18004F7D0 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18004FBD0 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800503B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(__int64 a1, StateRepoHelpers *a2)
{
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v3; // r15
  __int64 v4; // rdi
  int v5; // eax
  HSTRING v6; // rbx
  __int64 v7; // rsi
  HRESULT v8; // eax
  int v9; // edx
  unsigned int v10; // r8d
  int v11; // eax
  __int64 v12; // rsi
  HRESULT v13; // eax
  int v14; // edx
  unsigned int v15; // r8d
  int v16; // eax
  char v17; // bl
  HSTRING v18; // rcx
  HSTRING *v20; // r9
  int v21; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  StateRepoNewMenuCache *v23; // rcx
  unsigned int Reserved1; // edx
  NewMenuEntry *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  const WCHAR *v28; // rax
  unsigned int v29; // edx
  NewMenuEntry *v30; // rbx
  const unsigned __int16 *v31; // rax
  StateRepoNewMenuCache *v32; // rcx
  NewMenuEntry *v33; // rcx
  unsigned int v34; // edx
  NewMenuEntry *v35; // rcx
  HSTRING v36; // rcx
  HSTRING v37; // rcx
  HSTRING v38; // rcx
  const WCHAR *v39; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-28h] BYREF
  char v43; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v44[7]; // [rsp+61h] [rbp-1Fh] BYREF
  HSTRING v45; // [rsp+68h] [rbp-18h] BYREF
  NewMenuEntry *v46; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v45 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, HSTRING *))a2)(
         a2,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v45);
  LODWORD(v6) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5);
    v37 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v37 + 16LL))(v37);
    }
    goto LABEL_37;
  }
  v43 = 0;
  v6 = v45;
  v7 = *(_QWORD *)v45;
  string = 0LL;
  v8 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
    __debugbreak();
  }
  v11 = (*(__int64 (__fastcall **)(HSTRING, HSTRING, char *))(v7 + 64))(v6, string, &v43);
  LODWORD(v6) = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v11);
    v38 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v38 + 16LL))(v38);
    }
    goto LABEL_37;
  }
  v44[0] = 0;
  v6 = v45;
  v12 = *(_QWORD *)v45;
  string = 0LL;
  v13 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13, v14, v15);
    goto LABEL_46;
  }
  v16 = (*(__int64 (__fastcall **)(HSTRING, HSTRING, _BYTE *))(v12 + 64))(v6, string, v44);
  LODWORD(v6) = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v16);
    v36 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v36 + 16LL))(v36);
    }
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_34;
  }
  if ( v43 || (v17 = 0, v44[0]) )
    v17 = 1;
  v18 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( !v17 )
    return 0LL;
  v45 = 0LL;
  WindowsDeleteString(0LL);
  v45 = 0LL;
  v21 = StateRepoHelpers::LookupStringInPropertySet(
          a2,
          (struct IInspectable *)&stru_18063F860,
          (const unsigned __int16 *)&v45,
          v20);
  LODWORD(v6) = v21;
  if ( v21 >= 0 )
  {
    v46 = 0LL;
    hstringHeader.Reserved.Reserved1 = &v46;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    hstringHeader.Reserved.Reserved2[16] = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(v45, 0LL);
    LODWORD(v6) = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                    v23,
                    StringRawBuffer,
                    v3,
                    (struct IInspectable *)a2,
                    (struct NewMenuEntry **)&hstringHeader.Reserved.Reserved2[8]);
    if ( hstringHeader.Reserved.Reserved2[16] )
    {
      Reserved1 = (unsigned int)hstringHeader.Reserved.Reserved1;
      v25 = *(NewMenuEntry **)hstringHeader.Reserved.Reserved1;
      *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
      if ( v25 )
        NewMenuEntry::`scalar deleting destructor'(v25, Reserved1);
    }
    if ( (int)v6 >= 0 )
    {
      ppwsz = (LPWSTR)WindowsGetStringRawBuffer(v45, 0LL);
      v26 = *(_QWORD *)(v4 + 16);
      if ( v26
        && (v27 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v26,
                    *(unsigned int *)(v4 + 4),
                    &ppwsz),
            *(_DWORD *)v27 == 1) )
      {
        v30 = *(NewMenuEntry **)(v27 + 16);
        v31 = WindowsGetStringRawBuffer(v45, 0LL);
        if ( StateRepoNewMenuCache::IsDefaultHandler(v32, v31, v3) )
        {
          ppwsz = (LPWSTR)v46;
          v39 = WindowsGetStringRawBuffer(v45, 0LL);
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v4,
                      0LL,
                      &v39,
                      &ppwsz) >= 0 )
          {
            if ( v30 )
              NewMenuEntry::`scalar deleting destructor'(v30, v29);
            goto LABEL_26;
          }
        }
      }
      else
      {
        v39 = (const WCHAR *)v46;
        ppwsz = 0LL;
        v28 = WindowsGetStringRawBuffer(v45, 0LL);
        if ( SHStrDupW(v28, &ppwsz) >= 0 )
        {
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v4,
                      1LL,
                      &ppwsz,
                      &v39) >= 0 )
          {
            v39 = WindowsGetStringRawBuffer(v45, 0LL);
            FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(&v39);
LABEL_26:
            v33 = 0LL;
LABEL_27:
            v46 = 0LL;
            if ( v33 )
              NewMenuEntry::`scalar deleting destructor'(v33, v29);
            WindowsDeleteString(v45);
            return 0LL;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v33 = v46;
      goto LABEL_27;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CE,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    v35 = v46;
    v46 = 0LL;
    if ( v35 )
      NewMenuEntry::`scalar deleting destructor'(v35, v34);
    goto LABEL_33;
  }
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1CB,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v21);
LABEL_33:
  WindowsDeleteString(v45);
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x205,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
