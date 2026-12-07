/*
 * XREFs of ?GetRectFromPropertySet@PeoplePaneViewManager@@AEAAJPEBGPEAUtagRECT@@@Z
 * Callers:
 *     ?GetRectForFlyoutButton@PeoplePaneViewManager@@UEAAJPEAUtagRECT@@@Z
 *     ?GetRectFromContactId@PeoplePaneViewManager@@UEAAJPEBGPEAUtagRECT@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PeoplePaneViewManager::GetRectFromPropertySet(
        PeoplePaneViewManager *this,
        const unsigned __int16 *a2,
        struct tagRECT *a3)
{
  int WindowService; // ebx
  int v6; // eax
  int PropertySetSerializer; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rbx
  unsigned int (__fastcall *v11)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v12; // rax
  unsigned int v13; // r14d
  const WCHAR **Reserved1; // rsi
  const WCHAR *v15; // rbx
  const WCHAR *v16; // rax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v19; // rax
  int v20; // r14d
  const WCHAR **v21; // rsi
  const WCHAR *v22; // rbx
  const WCHAR *v23; // rax
  __int64 v24; // r8
  BOOL WindowRect; // eax
  float v26; // xmm2_4
  float v27; // xmm0_4
  int v29[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v30; // [rsp+28h] [rbp-81h] BYREF
  const WCHAR *v31; // [rsp+30h] [rbp-79h] BYREF
  int v32; // [rsp+38h] [rbp-71h]
  __int64 v33; // [rsp+40h] [rbp-69h] BYREF
  __int64 v34; // [rsp+48h] [rbp-61h] BYREF
  void *v35; // [rsp+50h] [rbp-59h] BYREF
  int v36; // [rsp+58h] [rbp-51h]
  __int128 v37; // [rsp+60h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-39h] BYREF
  __int64 v39; // [rsp+88h] [rbp-21h]
  tagRECT Rect; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v41; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v42; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v31 = a2;
  SetRectEmpty(a3);
  if ( *((_QWORD *)this + 73) )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    WindowService = CoreQueryWindowService(
                      *((_QWORD *)this + 73),
                      (__int64)&GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
                      (__int64)&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                      (__int64)&v34);
    if ( WindowService < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      return (unsigned int)WindowService;
    }
    *(_QWORD *)v29 = 0LL;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v39,
           (__int64 *)v29);
    WindowService = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        360LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
      goto LABEL_26;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v30);
    WindowService = PropertySetSerializer;
    if ( PropertySetSerializer >= 0 )
    {
      PropertySetSerializer = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v30 + 56LL))(
                                v30,
                                *(_QWORD *)v29,
                                v34);
      WindowService = PropertySetSerializer;
      if ( PropertySetSerializer >= 0 )
      {
        v33 = 0LL;
        v9 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v29,
               &v33);
        WindowService = v9;
        if ( v9 >= 0 )
        {
          v35 = 0LL;
          v36 = 0;
          v10 = v33;
          v11 = *(unsigned int (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v33 + 48LL);
          hstringHeader.Reserved.Reserved1 = &v35;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &v31);
          v13 = v11(v10, v12[1].Reserved.Reserved1, &hstringHeader.Reserved.Reserved2[8]) >> 31;
          v42 = 0LL;
          Reserved1 = (const WCHAR **)hstringHeader.Reserved.Reserved1;
          RoVariant::RoVariant((RoVariant *)&v31, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
          v15 = v31;
          v31 = 0LL;
          LODWORD(v11) = v32;
          v32 = 0;
          RoVariant::~RoVariant((RoVariant *)&v31);
          v16 = *Reserved1;
          *Reserved1 = v15;
          v31 = v16;
          LODWORD(v16) = *((_DWORD *)Reserved1 + 2);
          *((_DWORD *)Reserved1 + 2) = (_DWORD)v11;
          v32 = (int)v16;
          RoVariant::~RoVariant((RoVariant *)&v31);
          if ( (_BYTE)v13 )
          {
            v17 = v33;
            v18 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v33 + 48LL);
            hstringHeader.Reserved.Reserved1 = &v35;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
            v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)off_1807A3AD8);
            v20 = v18(v17, v19[1].Reserved.Reserved1, &hstringHeader.Reserved.Reserved2[8]);
            v42 = 0LL;
            v21 = (const WCHAR **)hstringHeader.Reserved.Reserved1;
            RoVariant::RoVariant((RoVariant *)&v31, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
            v22 = v31;
            v31 = 0LL;
            LODWORD(v18) = v32;
            v32 = 0;
            RoVariant::~RoVariant((RoVariant *)&v31);
            v23 = *v21;
            *v21 = v22;
            v31 = v23;
            LODWORD(v23) = *((_DWORD *)v21 + 2);
            *((_DWORD *)v21 + 2) = (_DWORD)v18;
            v32 = (int)v23;
            RoVariant::~RoVariant((RoVariant *)&v31);
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                377LL,
                (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
                (const char *)(unsigned int)v20);
              RoVariant::~RoVariant((RoVariant *)&v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
              WindowService = v20;
              goto LABEL_26;
            }
          }
          hstringHeader.Reserved.Reserved1 = v35;
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v36;
          v37 = 0LL;
          WindowService = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&hstringHeader);
          if ( WindowService >= 0 )
          {
            WindowService = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v24 + 200LL))(v24, &v37);
            if ( WindowService >= 0 )
            {
              Rect = 0LL;
              WindowRect = GetWindowRect(*((HWND *)this + 73), &Rect);
              v26 = *(float *)&v37;
              if ( WindowRect )
              {
                v26 = *(float *)&v37 + (float)Rect.left;
                *(float *)&v37 = v26;
                v27 = *((float *)&v37 + 1) + (float)Rect.top;
                *((float *)&v37 + 1) = v27;
              }
              else
              {
                v27 = *((float *)&v37 + 1);
              }
              a3->left = (int)v26;
              a3->top = (int)v27;
              a3->right = (int)v26 + (int)*((float *)&v37 + 2);
              a3->bottom = (int)v27 + (int)*((float *)&v37 + 3);
              RoVariant::~RoVariant((RoVariant *)&v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
              WindowService = 0;
              goto LABEL_26;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            379LL,
            (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
            (const char *)(unsigned int)WindowService);
          RoVariant::~RoVariant((RoVariant *)&v35);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            368LL,
            (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        goto LABEL_10;
      }
      v8 = 365LL;
    }
    else
    {
      v8 = 364LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)PropertySetSerializer);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_6;
  }
  WindowService = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    351LL,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)0x80004005LL);
  return (unsigned int)WindowService;
}
