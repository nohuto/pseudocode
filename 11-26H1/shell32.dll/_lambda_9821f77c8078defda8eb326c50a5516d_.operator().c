/*
 * XREFs of ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 * Callees:
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(__int64 a1, unsigned __int64 **a2)
{
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v3; // r15
  __int64 v4; // rdi
  int v5; // eax
  HSTRING v6; // rbx
  __int64 v7; // rsi
  HRESULT v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  HRESULT v11; // eax
  int v12; // eax
  char v13; // bl
  HSTRING v14; // rcx
  HSTRING *v16; // r9
  int v17; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  StateRepoNewMenuCache *v19; // rcx
  void **v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  const WCHAR *v23; // rax
  void **v24; // rbx
  const unsigned __int16 *v25; // rax
  StateRepoNewMenuCache *v26; // rcx
  void **v27; // rcx
  void **v28; // rcx
  HSTRING v29; // rcx
  HSTRING v30; // rcx
  HSTRING v31; // rcx
  const unsigned __int16 *v32; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-28h] BYREF
  char v36; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v37[7]; // [rsp+61h] [rbp-1Fh] BYREF
  HSTRING v38; // [rsp+68h] [rbp-18h] BYREF
  NewMenuEntry *v39; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v38 = 0LL;
  v5 = ((__int64 (__fastcall *)(unsigned __int64 **, GUID *, HSTRING *))**a2)(
         a2,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v38);
  LODWORD(v6) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      208LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5);
    v30 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v30 + 16LL))(v30);
    }
    goto LABEL_37;
  }
  v36 = 0;
  v6 = v38;
  v7 = *(_QWORD *)v38;
  string = 0LL;
  v8 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = (*(__int64 (__fastcall **)(HSTRING, HSTRING, char *))(v7 + 64))(v6, string, &v36);
  LODWORD(v6) = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      213LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9);
    v31 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v31 + 16LL))(v31);
    }
    goto LABEL_37;
  }
  v37[0] = 0;
  v6 = v38;
  v10 = *(_QWORD *)v38;
  string = 0LL;
  v11 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    goto LABEL_46;
  }
  v12 = (*(__int64 (__fastcall **)(HSTRING, HSTRING, _BYTE *))(v10 + 64))(v6, string, v37);
  LODWORD(v6) = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12);
    v29 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v29 + 16LL))(v29);
    }
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      454LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_34;
  }
  if ( v36 || (v13 = 0, v37[0]) )
  {
    v13 = 1;
  }
  v14 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !v13 )
  {
    return 0LL;
  }
  v38 = 0LL;
  WindowsDeleteString(0LL);
  v38 = 0LL;
  v17 = StateRepoHelpers::LookupStringInPropertySet(
          a2,
          (const WCHAR *)&stru_18063F860,
          (const unsigned __int16 *)&v38,
          v16);
  LODWORD(v6) = v17;
  if ( v17 >= 0 )
  {
    v39 = 0LL;
    hstringHeader.Reserved.Reserved1 = &v39;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    hstringHeader.Reserved.Reserved2[16] = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(v38, 0LL);
    LODWORD(v6) = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                    v19,
                    StringRawBuffer,
                    v3,
                    (struct IInspectable *)a2,
                    (struct NewMenuEntry **)&hstringHeader.Reserved.Reserved2[8]);
    if ( hstringHeader.Reserved.Reserved2[16] )
    {
      v20 = *(void ***)hstringHeader.Reserved.Reserved1;
      *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
      if ( v20 )
      {
        NewMenuEntry::`scalar deleting destructor'(v20);
      }
    }
    if ( (int)v6 >= 0 )
    {
      ppwsz = (LPWSTR)WindowsGetStringRawBuffer(v38, 0LL);
      v21 = *(_QWORD *)(v4 + 16);
      if ( v21
        && (v22 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v21,
                    *(_DWORD *)(v4 + 4),
                    (const unsigned __int16 **)&ppwsz),
            *(_DWORD *)v22 == 1) )
      {
        v24 = *(void ***)(v22 + 16);
        v25 = WindowsGetStringRawBuffer(v38, 0LL);
        if ( StateRepoNewMenuCache::IsDefaultHandler(v26, v25, v3) )
        {
          ppwsz = (LPWSTR)v39;
          v32 = WindowsGetStringRawBuffer(v38, 0LL);
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v4,
                      0,
                      &v32,
                      &ppwsz) >= 0 )
          {
            if ( v24 )
            {
              NewMenuEntry::`scalar deleting destructor'(v24);
            }
            goto LABEL_26;
          }
        }
      }
      else
      {
        v32 = (const unsigned __int16 *)v39;
        ppwsz = 0LL;
        v23 = WindowsGetStringRawBuffer(v38, 0LL);
        if ( SHStrDupW(v23, &ppwsz) >= 0 )
        {
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v4,
                      1,
                      (const unsigned __int16 **)&ppwsz,
                      &v32) >= 0 )
          {
            v32 = WindowsGetStringRawBuffer(v38, 0LL);
            FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(&v32);
LABEL_26:
            v27 = 0LL;
LABEL_27:
            v39 = 0LL;
            if ( v27 )
            {
              NewMenuEntry::`scalar deleting destructor'(v27);
            }
            WindowsDeleteString(v38);
            return 0LL;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v27 = (void **)v39;
      goto LABEL_27;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      462LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    v28 = (void **)v39;
    v39 = 0LL;
    if ( v28 )
    {
      NewMenuEntry::`scalar deleting destructor'(v28);
    }
    goto LABEL_33;
  }
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    459LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v17);
LABEL_33:
  WindowsDeleteString(v38);
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    517LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
