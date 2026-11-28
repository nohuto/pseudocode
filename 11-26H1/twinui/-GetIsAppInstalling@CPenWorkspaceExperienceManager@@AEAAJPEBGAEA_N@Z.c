/*
 * XREFs of ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z @ 0x1801E8230
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EA010 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1801DBE18 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801E8AF4 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPenWorkspaceExperienceManager::GetIsAppInstalling(
        CPenWorkspaceExperienceManager *this,
        unsigned __int16 *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  HSTRING v12; // rcx
  unsigned int i; // esi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  HSTRING string; // [rsp+20h] [rbp-49h] BYREF
  __int64 v29; // [rsp+28h] [rbp-41h] BYREF
  __int64 v30; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-31h] BYREF
  int v32; // [rsp+3Ch] [rbp-2Dh] BYREF
  __int64 v33; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v34[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v35[32]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v33 = 0LL;
    v8 = *((_QWORD *)this + 15);
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v10 = v9(v8, &v33);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v31 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v31);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v29 = 0LL;
        v12 = 0LL;
        string = 0LL;
        for ( i = 0; i < v31; ++i )
        {
          v14 = v33;
          v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          v16 = v15(v14, i, &v29);
          v7 = v16;
          if ( v16 < 0 )
          {
            v26 = 2779LL;
            goto LABEL_25;
          }
          v17 = v29;
          v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL);
          WindowsDeleteString(string);
          string = 0LL;
          v16 = v18(v17, &string);
          v7 = v16;
          if ( v16 < 0 )
          {
            v26 = 2780LL;
LABEL_25:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v26,
              (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_26;
          }
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          v20 = (_QWORD *)std::wstring::wstring((__int64)v35, StringRawBuffer);
          v21 = (_QWORD *)std::wstring::wstring((__int64)v34, a2);
          LOBYTE(v20) = std::operator==<unsigned short>(v21, v20);
          std::wstring::~wstring((__int64)v34);
          std::wstring::~wstring((__int64)v35);
          if ( (_BYTE)v20 )
          {
            v30 = 0LL;
            v32 = 0;
            v22 = v29;
            v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 80LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            v24 = v23(v22, &v30);
            v7 = v24;
            if ( v24 < 0 )
            {
              v25 = 2785LL;
LABEL_22:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v25,
                (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                (const char *)(unsigned int)v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_26:
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
              goto LABEL_28;
            }
            v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 48LL))(v30, &v32);
            v7 = v24;
            if ( v24 < 0 )
            {
              v25 = 2786LL;
              goto LABEL_22;
            }
            if ( ((v32 - 6) & 0xFFFFFFFC) != 0 || v32 == 8 )
              *a3 = 1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          }
          v12 = string;
        }
        *a3 = 0;
        WindowsDeleteString(v12);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        v7 = 0;
        goto LABEL_28;
      }
      v11 = 2772LL;
    }
    else
    {
      v11 = 2769LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xACE,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
